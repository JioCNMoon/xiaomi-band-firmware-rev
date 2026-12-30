// FUN_0c5fc408 @ 0xc5fc408  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c5fc408(int *param_1)

{
  ushort uVar1;
  byte bVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined8 uStack_90;
  undefined1 auStack_84 [12];
  int iStack_78;
  int iStack_74;
  int iStack_70;
  undefined1 auStack_58 [64];
  
  func_0x0c4c8980(auStack_58,0,0x40);
  uStack_90 = FUN_0c131664(0);
  func_0x0c4c8980(auStack_84,0,0x2c);
  pcVar3 = (code *)FUN_0c5f9d1c();
  (*pcVar3)(&uStack_90,auStack_84);
  FUN_0c12a8bc(auStack_58,0x3f,0x2cc021ac,0x2cc02190,
     (iStack_70 + 0x76c) * 10000 + iStack_74 * 100 + 100 + iStack_78);
  FUN_0c130d20(6,0x2cc0227c,0x2cc021bc,0x2cd454a8,auStack_58);
  if (param_1 == (int *)0x0) {
    FUN_0c130d20(3,0x2cc021cc,0x2cc021bc,0x2cd454c0,auStack_58,0);
    return 1;
  }
  func_0x0c4c8980(param_1,0,0x16c);
  iVar4 = FUN_0c135784(auStack_58,0);
  if (iVar4 == 0) {
    iVar4 = FUN_0c110a98(auStack_58,0x401);
    if (iVar4 < 0) {
      puVar6 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,_FUN_0c5fc5f4,0x2cc021bc,0x2cd454c0,*puVar6);
      return 2;
    }
    uVar8 = 0;
    iVar5 = FUN_0c11105c(iVar4,param_1,0x16c);
    if (iVar5 < 0) {
      puVar6 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cc02220,0x2cc021bc,0x2cd454c0,*puVar6,uVar8);
      FUN_0c0f9e48(iVar4);
      return 3;
    }
    FUN_0c130d20(6,0x2cc02234,0x2cc021bc,0x2cd454c0,param_1[1],*(undefined1 *)((int)param_1 + 10),
                 *param_1,(short)param_1[2],(short)param_1[0x51],
                 *(undefined2 *)((int)param_1 + 0x146),*(undefined2 *)((int)param_1 + 0x14a));
    FUN_0c130d20(6,0x2cc0226c,0x2cc021bc,0x2cd454c0,*(undefined1 *)((int)param_1 + 0xb));
    uVar7 = *(byte *)((int)param_1 + 0xb) - 1 & 0xff;
    if (uVar7 < 0x30) {
      uVar1 = *(ushort *)((int)param_1 + 0x146);
      *param_1 = *param_1 + (uint)*(ushort *)(param_1 + 0x51);
      param_1[1] = param_1[1] + (uint)uVar1;
      *(ushort *)((int)param_1 + uVar7 * 2 + 0xc) =
           *(ushort *)(param_1 + 0x51) + *(short *)((int)param_1 + uVar7 * 2 + 0xc);
      *(ushort *)((int)param_1 + uVar7 * 2 + 0x6c) =
           uVar1 + *(short *)((int)param_1 + uVar7 * 2 + 0x6c);
      bVar2 = (byte)*(undefined2 *)((int)param_1 + 0x14a);
      if (bVar2 != 0) {
        *(byte *)((int)param_1 + 10) =
             (bVar2 ^ *(byte *)((int)param_1 + (uVar7 >> 1) + 300)) + *(char *)((int)param_1 + 10);
        *(undefined1 *)((int)param_1 + (uVar7 >> 1) + 300) = 1;
      }
    }
    FUN_0c0f9e48(iVar4);
  }
  else {
    FUN_0c130d20(6,0x2cc021f0,0x2cc021bc,0x2cd454c0);
  }
  return 0;
}


