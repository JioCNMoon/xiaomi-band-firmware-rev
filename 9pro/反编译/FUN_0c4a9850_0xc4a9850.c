// FUN_0c4a9850 @ 0xc4a9850  (thumb)

void FUN_0c4a9850(uint param_1,uint param_2,int param_3)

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
  puVar5 = (ushort *)0x200e9dfc;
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
        if ((uVar2 != 0) && ((uVar2 & ~param_1) == 0)) goto LAB_0c4a98e6;
      }
      else {
        *puVar5 = *puVar5 | (ushort)param_1;
        if (uVar2 == 0) {
          if (!bVar3) {
            func_0x0c434750(0x1082,(int)&uStack_2c + 2,0,0,uVar7);
            uStack_2c = uStack_2c | 0x20000;
            func_0x0c434ca0(0x1082);
            FUN_0c4a9494(2,1);
          }
LAB_0c4a98e6:
          func_0x0c434750(0x1080,&uStack_2c);
          uVar1 = (ushort)uVar6;
          if (*puVar5 == 0) {
            uVar1 = (ushort)uStack_2c & ~uVar1;
          }
          else {
            uVar1 = uVar1 | (ushort)uStack_2c;
          }
          uStack_2c = CONCAT22(uStack_2c._2_2_,uVar1);
          func_0x0c434ca0(0x1080);
          bVar3 = true;
        }
      }
    }
    uVar4 = uVar4 + 1;
    puVar5 = puVar5 + 1;
    if (uVar4 == 3) {
      if ((bVar3) && (param_3 == 0)) {
        if ((sRam200e9dfe == 0 && sRam200e9dfc == 0) && sRam200e9e00 == 0) {
          func_0x0c434750(0x1082,(int)&uStack_2c + 2,sRam200e9e00,0,uVar7);
          uStack_2c = uStack_2c & 0xfffdffff;
          func_0x0c434ca0(0x1082);
          FUN_0c4a9494(2,0);
        }
      }
      return;
    }
  } while( true );
}


