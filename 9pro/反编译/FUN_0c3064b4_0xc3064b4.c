// FUN_0c3064b4 @ 0xc3064b4  (thumb)

void FUN_0c3064b4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b4 [53];
  undefined1 auStack_7f [21];
  undefined1 auStack_6a [78];
  
  iVar5 = *(int *)(param_1 + 0x14);
  iVar1 = param_1;
  if (iVar5 == 0) {
    iVar1 = FUN_0c064b8a(0x2c6f0e35,0xc5,0);
  }
  if (*(int *)(iVar1 + 8) == 0 && *(int *)(iVar1 + 0xc) == 0) {
    FUN_0c0683b0(auStack_b4);
    uVar2 = FUN_0c305628(iVar5 + 8,0x80,0x2c6f1a5b,auStack_b4,auStack_7f,auStack_6a);
    *(undefined4 *)(iVar5 + 4) = uVar2;
  }
  uStack_c0 = *(undefined4 *)(param_1 + 8);
  uStack_bc = *(undefined4 *)(param_1 + 0xc);
  uVar3 = FUN_0c2fef38(iVar5 + 8,*(undefined4 *)(iVar5 + 4),param_2,param_3,&uStack_c0);
  if (0 < (int)uVar3) {
    uVar4 = *(uint *)(param_1 + 8);
    *(uint *)(param_1 + 8) = uVar4 + uVar3;
    *(uint *)(param_1 + 0xc) =
         *(int *)(param_1 + 0xc) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar4,uVar3);
  }
  return;
}


