// FUN_0c9d7e98 @ 0xc9d7e98  (thumb)

void FUN_0c9d7e98(uint param_1,uint param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_2c;
  int iStack_28;
  
  bVar3 = false;
  puVar5 = (ushort *)0x201273b4;
  uVar4 = 0;
  uVar7 = param_1;
  uStack_2c = param_2;
  iStack_28 = param_3;
  do {
    uVar6 = 1 << (uVar4 & 0xff);
    if ((uVar6 & param_2) != 0) {
      uVar2 = (uint)*puVar5;
      if (param_3 == 0) {
        *puVar5 = (ushort)(uVar2 & ~param_1);
        if ((uVar2 != 0) && ((uVar2 & ~param_1) == 0)) goto LAB_0c9d7f2e;
      }
      else {
        *puVar5 = (ushort)param_1 | *puVar5;
        if (uVar2 == 0) {
          if (!bVar3) {
            func_0x0cbbb058(0x1082,(int)&uStack_2c + 2,0,0,uVar7);
            uStack_2c = uStack_2c | 0x20000;
            func_0x0cbbb098(0x1082);
            FUN_0c9d7adc(2,1);
          }
LAB_0c9d7f2e:
          func_0x0cbbb058(0x1080,&uStack_2c);
          uVar1 = (ushort)uVar6;
          if (*puVar5 == 0) {
            uVar1 = (ushort)uStack_2c & ~uVar1;
          }
          else {
            uVar1 = uVar1 | (ushort)uStack_2c;
          }
          uStack_2c = CONCAT22(uStack_2c._2_2_,uVar1);
          func_0x0cbbb098(0x1080);
          bVar3 = true;
        }
      }
    }
    uVar4 = uVar4 + 1;
    puVar5 = puVar5 + 1;
    if (uVar4 == 3) {
      if ((bVar3) && (param_3 == 0)) {
        if ((sRam201273b6 == 0 && sRam201273b4 == 0) && sRam201273b8 == 0) {
          func_0x0cbbb058(0x1082,(int)&uStack_2c + 2,sRam201273b8,0,uVar7);
          uStack_2c = uStack_2c & 0xfffdffff;
          func_0x0cbbb098(0x1082);
          FUN_0c9d7adc(2,0);
        }
      }
      return;
    }
  } while( true );
}


