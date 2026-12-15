// FUN_0c5b01f0 @ 0xc5b01f0  (thumb)

int FUN_0c5b01f0(int param_1,int param_2)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (*(char *)(param_2 + 8) != '\0') {
    return param_1;
  }
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x30) = *(undefined4 *)(param_2 + 0xc);
  *(undefined1 *)(*(int *)(param_1 + 8) + 0x43) = *(undefined1 *)(param_2 + 0x18);
  *(undefined2 *)(*(int *)(param_1 + 8) + 0x38) = *(undefined2 *)(param_2 + 0x14);
  *(undefined2 *)(*(int *)(param_1 + 8) + 0x3a) = *(undefined2 *)(param_2 + 0x16);
  *(undefined2 *)(*(int *)(param_1 + 8) + 0x3c) = *(undefined2 *)(param_2 + 0x1a);
  *(undefined2 *)(*(int *)(param_1 + 8) + 0x3e) = *(undefined2 *)(param_2 + 0x1c);
  *(undefined2 *)(*(int *)(param_1 + 8) + 0x40) = *(undefined2 *)(param_2 + 0x1e);
  *(undefined1 *)(*(int *)(param_1 + 8) + 0x42) = *(undefined1 *)(param_2 + 0x20);
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x44) = *(undefined4 *)(param_2 + 0x24);
  *(byte *)(*(int *)(param_1 + 8) + 0x48) =
       *(byte *)(*(int *)(param_1 + 8) + 0x48) & 0xfe | *(byte *)(param_2 + 0x28) & 1;
  iVar3 = *(int *)(param_1 + 8);
  if ((int)((uint)*(byte *)(iVar3 + 0x48) << 0x1f) < 0) {
    *(undefined1 *)(iVar3 + 0x49) = 0;
    FUN_0ca4ecfc(*(int *)(param_1 + 8) + 0x49,param_2 + 0x29,0x6e);
  }
  else {
    if (0x6e < *(uint *)(iVar3 + 0x44)) {
      *(undefined4 *)(iVar3 + 0x44) = 0x6e;
      iVar3 = *(int *)(param_1 + 8);
    }
    *(undefined1 *)(iVar3 + 0x49) = 0;
    func_0x0c595e30(*(int *)(param_1 + 8) + 0x49,param_2 + 0x29,
                    *(undefined4 *)(*(int *)(param_1 + 8) + 0x44));
  }
  *(byte *)(*(int *)(param_1 + 8) + 0x48) =
       *(byte *)(*(int *)(param_1 + 8) + 0x48) & 0xfd | (byte)((*(byte *)(param_2 + 0x98) & 1) << 1)
  ;
  *(byte *)(*(int *)(param_1 + 8) + 0x48) =
       *(byte *)(*(int *)(param_1 + 8) + 0x48) & 0xc3 |
       (byte)((*(byte *)(param_2 + 0x99) & 0xf) << 2);
  *(undefined2 *)(*(int *)(param_1 + 8) + 0xb8) = *(undefined2 *)(param_2 + 0x9a);
  *(undefined2 *)(*(int *)(param_1 + 8) + 0xba) = *(undefined2 *)(param_2 + 0x9c);
  *(byte *)(*(int *)(param_1 + 8) + 0xbc) = *(byte *)(*(int *)(param_1 + 8) + 0xbc) & 0xf0;
  *(undefined1 *)(*(int *)(param_1 + 8) + 0xbd) = 0;
  FUN_0ca4ef40(6,0,0x2cc37fa0,0x2cc37010,*(undefined4 *)(*(int *)(param_1 + 8) + 0x44));
  iVar3 = *(int *)(param_1 + 4);
  if ((*(byte *)(iVar3 + 300) & 0xf) < 3) {
    *(int *)(iVar3 + 0x5f0) = *(int *)(iVar3 + 0x5f0) + 1;
    *(short *)(iVar3 + 0x12e) = *(short *)(iVar3 + 0x12e) + 1;
  }
  uVar1 = uRam2cdbc2c0;
  *(undefined4 *)(iVar3 + 0x9c) = *(undefined4 *)(iVar3 + 0x164);
  iVar3 = FUN_0ca2a76c(*(undefined4 *)(iVar3 + 4),iVar3 + 0x70,uVar1,*(undefined4 *)(iVar3 + 0x164),
                       unaff_r7,in_lr);
  if (-1 < iVar3) {
    return iVar3;
  }
  piVar2 = (int *)FUN_0ca40254();
  return -*piVar2;
}


