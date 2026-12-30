// FUN_0c16b9e6 @ 0xc16b9e6  (thumb)

void FUN_0c16b9e6(uint param_1,uint param_2,int param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uStack_2c;
  int iStack_28;
  
  puVar4 = (ushort *)0x200fe44c;
  uVar3 = param_4;
  uVar6 = param_1;
  uStack_2c = param_2;
  iStack_28 = param_3;
  do {
    uVar5 = 1 << (uVar3 & 0xff);
    if ((uVar5 & param_2) != 0) {
      uVar2 = (uint)*puVar4;
      if (param_3 == 0) {
        *puVar4 = (ushort)(uVar2 & ~param_1);
        if ((uVar2 != 0) && ((uVar2 & ~param_1) == 0)) goto LAB_0c16ba7a;
      }
      else {
        *puVar4 = (ushort)param_1 | *puVar4;
        if (uVar2 == 0) {
          if (param_4 == 0) {
            func_0x0c4c9010(0x1082,(int)&uStack_2c + 2,0,0,uVar6);
            uStack_2c = uStack_2c | 0x20000;
            func_0x0c4c8878(0x1082);
            FUN_0c16b628(2,1);
          }
LAB_0c16ba7a:
          func_0x0c4c9010(0x1080,&uStack_2c);
          uVar1 = (ushort)uVar5;
          if (*puVar4 == 0) {
            uVar1 = (ushort)uStack_2c & ~uVar1;
          }
          else {
            uVar1 = uVar1 | (ushort)uStack_2c;
          }
          uStack_2c = CONCAT22(uStack_2c._2_2_,uVar1);
          func_0x0c4c8878(0x1080);
          param_4 = 1;
        }
      }
    }
    uVar3 = uVar3 + 1;
    puVar4 = puVar4 + 1;
    if (uVar3 == 3) {
      if ((param_4 != 0) && (param_3 == 0)) {
        if ((sRam200fe44e == 0 && sRam200fe44c == 0) && sRam200fe450 == 0) {
          func_0x0c4c9010(0x1082,(int)&uStack_2c + 2,sRam200fe450,0,uVar6);
          uStack_2c = uStack_2c & 0xfffdffff;
          func_0x0c4c8878(0x1082);
          FUN_0c16b628(2,0);
        }
      }
      return;
    }
  } while( true );
}


