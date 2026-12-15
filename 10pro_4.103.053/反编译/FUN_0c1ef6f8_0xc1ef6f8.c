// FUN_0c1ef6f8 @ 0xc1ef6f8  (thumb)

int FUN_0c1ef6f8(uint param_1,uint param_2)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  cVar2 = cRam200fe6f4;
  if (cRam200fe6f2 == '\x02') {
    if (999 < (int)param_1) {
      param_1 = 1000;
    }
    if (999 < (int)param_2) {
      param_2 = 1000;
    }
    param_1 = param_1 & ~((int)param_1 >> 0x1f);
    param_2 = param_2 & ~((int)param_2 >> 0x1f);
    uRam200fe6f8 = param_1;
    uRam200fe6fc = param_2;
    if (cRam200fe6f4 != '\0') {
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_2c = 0;
      iVar5 = FUN_0c1daf18();
      bVar1 = (byte)(param_1 >> 8);
      if (iVar5 == 0) {
        uVar6 = 2;
        uStack_2c = CONCAT13((char)param_1,0x300);
        uStack_28._0_2_ = CONCAT11((char)param_2,bVar1);
        uStack_28 = CONCAT22(CONCAT11(uStack_28._3_1_,(char)(param_2 >> 8)),(undefined2)uStack_28);
        uStack_2c = CONCAT31(uStack_2c._1_3_,2);
        uVar3 = FUN_0c1daf54();
        uVar7 = 7;
        iVar5 = FUN_0c1dafb8();
      }
      else {
        uVar6 = 4;
        uStack_28 = CONCAT13((char)((int)param_2 >> 4),
                             CONCAT12(bVar1 & 0xf | (byte)(param_2 << 4),3));
        uStack_24 = 6;
        uStack_28._0_2_ = CONCAT11((char)param_1,3);
        uStack_2c = CONCAT31((uint3)(byte)sRam200fe700,4);
        uStack_2c = (uint)CONCAT12((char)((ushort)sRam200fe700 >> 8),(undefined2)uStack_2c);
        sRam200fe700 = sRam200fe700 + 0x96;
        uVar3 = FUN_0c1daf54();
        uVar7 = 0xc;
        iVar5 = FUN_0c1dafb8();
      }
      if (iVar5 == 0) {
        uVar3 = FUN_0c1dafa4();
      }
      uVar4 = FUN_0c1d9c60();
      iVar5 = FUN_0c34dfdc(uVar4,uVar3,uVar6,&uStack_2c,uVar7);
      if (iVar5 != 0) {
        FUN_0ca4ef40(3,0,0x2cbd2490,0x2cbcb8a4,0x2cbd2354,0x2cd7b3e0,1,param_1,param_2);
        iVar5 = -1;
      }
      return iVar5;
    }
    cRam200fe6f4 = '\x01';
    iVar5 = FUN_0c1ef538();
    if (iVar5 != 0) {
      cRam200fe6f4 = cVar2;
    }
  }
  else {
    iVar5 = FUN_0ca4ef40(3,0,0x2cbd24ec,0x2cbcb8a4);
  }
  return iVar5;
}


