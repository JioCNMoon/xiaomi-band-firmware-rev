// FUN_0c33f788 @ 0xc33f788  (thumb)

undefined4 FUN_0c33f788(int param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte abStack_29 [5];
  
  abStack_29[0] = 0;
  FUN_0c130d20(6,0x2cb681ec,0x2cd076fc,0x3bf);
  iVar4 = param_1 + 0x5e1;
  *(undefined2 *)(param_1 + 0x495) = 0x204;
  FUN_0c12a83c(iVar4,0x2cb6858c,0x2cd07768,1);
  FUN_0c342c00(param_1);
  FUN_0c340db4(param_1,0x13,3,1,0);
  FUN_0c33f1bc(param_1);
  uVar3 = (uint)*(byte *)(param_1 + 0x496);
  *(ushort *)(param_1 + 0x490) =
       CONCAT11(*(undefined1 *)(*param_2 + uVar3),*(undefined1 *)(*param_2 + uVar3 + 1));
  FUN_0c340db4(param_1,0x3d,*(undefined1 *)(*param_2 + uVar3),3,0);
  FUN_0c340d98(param_1,0x3c,*(undefined1 *)(*param_2 + uVar3 + 1));
  FUN_0c340db4(param_1,0x33,((uint)*(ushort *)(param_1 + 0x490) << 0x13) >> 0x1c,3,0);
  FUN_0c340d98(param_1,0x32,((uint)*(ushort *)(param_1 + 0x490) << 0x17) >> 0x18);
  FUN_0c340db4(param_1,0x35,
               ((uint)*(ushort *)(param_1 + 0x490) - (uint)(*(ushort *)(param_1 + 0x490) >> 2)) *
               0x100000 >> 0x1c,3,0);
  FUN_0c340d98(param_1,0x34,
               *(ushort *)(param_1 + 0x490) - (*(ushort *)(param_1 + 0x490) >> 2) & 0xff);
  FUN_0c340bac(param_1,0x32,abStack_29);
  iVar2 = FUN_0c340bd8(param_1,0x33,3,0);
  FUN_0c12a83c(iVar4,0x2cb688c4,0x2cd076fc,(uint)abStack_29[0] | iVar2 << 8);
  FUN_0c342c00(param_1);
  FUN_0c340bac(param_1,0x34,abStack_29);
  iVar2 = FUN_0c340bd8(param_1,0x35,3,0);
  FUN_0c12a83c(iVar4,0x2cb688e8,0x2cd076fc,(uint)abStack_29[0] | iVar2 << 8);
  FUN_0c342c00(param_1);
  bVar1 = *(byte *)(param_1 + 0x496);
  FUN_0c340db4(param_1,0x39,*(undefined1 *)(*param_2 + (uint)bVar1),3,0);
  FUN_0c340d98(param_1,0x38,*(undefined1 *)(*param_2 + (uint)bVar1 + 1));
  uVar3 = (uint)*(byte *)(param_1 + 0x495);
  FUN_0c12a83c(iVar4,0x2cb68908,0x2cd076fc,param_2[1] - uVar3);
  FUN_0c342c00(param_1);
  FUN_0c340c9c(param_1,0x3a,*param_2 + uVar3,param_2[1] - uVar3 & 0xffff);
  *(undefined1 *)(param_1 + 0x460) = 1;
  FUN_0c12a83c(iVar4,0x2cb6858c,0x2cd07768,0);
  FUN_0c342c00(param_1);
  FUN_0c340db4(param_1,0x13,0,1,0);
  return 0;
}


