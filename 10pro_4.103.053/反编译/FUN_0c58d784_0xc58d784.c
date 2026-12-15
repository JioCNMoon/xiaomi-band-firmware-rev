// FUN_0c58d784 @ 0xc58d784  (thumb)

undefined4 FUN_0c58d784(int *param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  iVar4 = *param_1;
  if (*(code **)(iVar4 + 0x24) == (code *)0xc58c97d) {
    param_1[10] = *(int *)(param_2 + 0xc);
    param_1[0xb] = *(int *)(param_2 + 0x10);
    param_1[0xc] = *(int *)(param_2 + 0x14);
    if (*(int *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x6e4) == 0x2c6) {
      iVar3 = *(int *)(param_2 + 0x18);
    }
    else {
      iVar3 = *(int *)(param_2 + 0x98);
    }
    param_1[0xd] = iVar3;
    *(undefined2 *)(param_1 + 0xe) = *(undefined2 *)(param_2 + 0x36);
    *(undefined4 *)((int)param_1 + 0x3a) = *(undefined4 *)(param_2 + 0x90);
    *(undefined4 *)((int)param_1 + 0x3e) = *(undefined4 *)(param_2 + 0x94);
    *(undefined1 *)((int)param_1 + 0x42) = *(undefined1 *)(param_2 + 0xa0);
    *(undefined1 *)((int)param_1 + 0x43) = *(undefined1 *)(param_2 + 0x24);
    *(undefined1 *)(param_1 + 0x11) = *(undefined1 *)(param_2 + 0x25);
    *(undefined1 *)((int)param_1 + 0x45) = *(undefined1 *)(param_2 + 0x26);
    *(undefined4 *)((int)param_1 + 0x46) = *(undefined4 *)(param_2 + 0x58);
    *(undefined4 *)((int)param_1 + 0x4a) = *(undefined4 *)(param_2 + 0x5c);
    *(undefined4 *)((int)param_1 + 0x4e) = *(undefined4 *)(param_2 + 0x60);
    *(undefined4 *)((int)param_1 + 0x52) = *(undefined4 *)(param_2 + 100);
    *(undefined4 *)((int)param_1 + 0x56) = *(undefined4 *)(param_2 + 0x68);
    *(undefined4 *)((int)param_1 + 0x5a) = *(undefined4 *)(param_2 + 0x3c);
    *(undefined1 *)((int)param_1 + 0x5e) = *(undefined1 *)(param_2 + 0x44);
    *(undefined1 *)((int)param_1 + 0x5f) = *(undefined1 *)(param_2 + 0xb9);
    *(undefined1 *)(param_1 + 0x18) = *(undefined1 *)(param_2 + 0xba);
    *(undefined2 *)((int)param_1 + 0x62) = *(undefined2 *)(param_2 + 0x2a);
    param_1[0x19] = (uint)*(ushort *)(param_2 + 0x2c);
    param_1[0x1a] = (uint)*(ushort *)(param_2 + 0x30);
    param_1[0x1b] = (uint)*(ushort *)(param_2 + 0x30);
    param_1[0x1c] = (uint)*(ushort *)(param_2 + 0x32);
    param_1[0x1d] = (uint)*(ushort *)(param_2 + 0x34);
    *(undefined2 *)((int)param_1 + 0x7d) = *(undefined2 *)(param_2 + 0xa2);
    *(undefined2 *)((int)param_1 + 0x7f) = *(undefined2 *)(param_2 + 0x38);
    *(undefined4 *)((int)param_1 + 0x81) = *(undefined4 *)(param_2 + 0x9c);
    *(undefined4 *)((int)param_1 + 0x85) = *(undefined4 *)(param_2 + 0x40);
    *(undefined1 *)((int)param_1 + 0x89) = *(undefined1 *)(param_2 + 0x45);
    uVar1 = *(undefined2 *)(param_2 + 8);
    *(undefined2 *)((int)param_1 + 0x91) = 0;
    *(undefined2 *)((int)param_1 + 0x8f) = uVar1;
    *(char *)(param_1 + 0x1e) = (char)*(undefined4 *)(param_2 + 0x84);
    *(char *)((int)param_1 + 0x79) = (char)*(undefined4 *)(param_2 + 0x80);
    *(char *)((int)param_1 + 0x7a) = (char)*(undefined4 *)(param_2 + 0x7c);
    *(char *)((int)param_1 + 0x7b) = (char)*(undefined4 *)(param_2 + 0x78);
    *(char *)(param_1 + 0x1f) = (char)*(undefined4 *)(param_2 + 0x74);
    *(undefined4 *)((int)param_1 + 0x5a) = *(undefined4 *)(param_2 + 0x3c);
    *(undefined1 *)((int)param_1 + 0x5e) = *(undefined1 *)(param_2 + 0x44);
    *(undefined4 *)((int)param_1 + 0x85) = *(undefined4 *)(param_2 + 0x40);
    *(undefined1 *)((int)param_1 + 0x89) = *(undefined1 *)(param_2 + 0x45);
    *(undefined4 *)((int)param_1 + 0x93) =
         *(undefined4 *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x69c);
    *(short *)((int)param_1 + 0x97) =
         (short)*(undefined4 *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x6a4);
    *(undefined4 *)((int)param_1 + 0x99) =
         *(undefined4 *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x6a0);
    *(undefined2 *)((int)param_1 + 0x9d) =
         *(undefined2 *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x6b2);
    *(undefined2 *)((int)param_1 + 0x9f) = *(undefined2 *)(param_2 + 0x52);
    *(undefined1 *)((int)param_1 + 0xa1) = *(undefined1 *)(param_2 + 0x54);
    *(undefined1 *)((int)param_1 + 0xa3) = *(undefined1 *)(param_2 + 0x50);
    *(char *)((int)param_1 + 0xa2) = (char)*(undefined2 *)(param_2 + 0x4e);
    (**(code **)(iVar4 + 0x28))(param_1);
    iVar4 = FUN_0c556cc4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c,param_1 + 10,0x7f);
    if (iVar4 != 0x7f) {
      uVar5 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6e0);
      puVar2 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc351c4,0x2cc30ae0,uVar5,*puVar2);
    }
    *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x14c) =
         *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x14c) & 0xff000000 |
         param_1[0xd] & 0xffffffU;
    FUN_0ca4ef40(6,0,0x2cc357d8,0x2cc30ae0,param_1[0xd],*(undefined2 *)((int)param_1 + 0x7d));
    FUN_0c556478((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c);
    FUN_0c556588((int)param_1 + *(int *)(*param_1 + -0xc) + 4);
    uVar6 = CONCAT44(extraout_r1,(uint)(iVar4 == 0x7f));
  }
  else {
    uVar6 = (**(code **)(iVar4 + 0x24))();
  }
  FUN_0ca27eb8(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x30),
               (int)((ulonglong)uVar6 >> 0x20),
               *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x9e),0,0);
  if (-1 < extraout_r1_00) {
    return (int)uVar6;
  }
  puVar2 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(3,0,0x2cc351dc,0x2cc30ae0,*puVar2);
  return 0;
}


