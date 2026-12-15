// FUN_0c1ef538 @ 0xc1ef538  (thumb)

int FUN_0c1ef538(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_2c = 0;
  iVar3 = FUN_0c1daf18();
  bVar2 = (char)param_1 + 2;
  bVar1 = (byte)((uint)param_2 >> 8);
  if (iVar3 == 0) {
    uVar6 = 2;
    uStack_2c._0_3_ = (uint3)bVar2 << 8;
    uStack_2c = CONCAT13((char)param_2,(uint3)uStack_2c);
    uStack_28._0_2_ = CONCAT11((char)param_3,bVar1);
    uStack_28 = CONCAT22(CONCAT11(uStack_28._3_1_,(char)((uint)param_3 >> 8)),(undefined2)uStack_28)
    ;
    uStack_2c = CONCAT31(uStack_2c._1_3_,2);
    uVar4 = FUN_0c1daf54();
    uVar7 = 7;
    iVar3 = FUN_0c1dafb8();
  }
  else {
    uVar6 = 4;
    uStack_24 = 6;
    uStack_28._0_2_ = CONCAT11((char)param_2,bVar2);
    uStack_28 = CONCAT22(CONCAT11((char)(param_3 >> 4),bVar1 & 0xf | (byte)(param_3 << 4)),
                         (undefined2)uStack_28);
    uStack_2c = CONCAT31((uint3)(byte)sRam200fe700,4);
    uStack_2c._0_3_ = CONCAT12((char)((ushort)sRam200fe700 >> 8),(undefined2)uStack_2c);
    uStack_2c = (uint)(uint3)uStack_2c;
    sRam200fe700 = sRam200fe700 + 0x96;
    uVar4 = FUN_0c1daf54();
    uVar7 = 0xc;
    iVar3 = FUN_0c1dafb8();
  }
  if (iVar3 == 0) {
    uVar4 = FUN_0c1dafa4();
  }
  uVar5 = FUN_0c1d9c60();
  iVar3 = FUN_0c34dfdc(uVar5,uVar4,uVar6,&uStack_2c,uVar7);
  if (iVar3 != 0) {
    FUN_0ca4ef40(3,0,0x2cbd2490,0x2cbcb8a4,0x2cbd2354,0x2cd7b3e0,param_1,param_2,param_3);
    iVar3 = -1;
  }
  return iVar3;
}


