// FUN_0c09cc6c @ 0xc09cc6c  (thumb)

undefined4 FUN_0c09cc6c(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  
  if ((*(int *)(param_1 + 0x70) == 0) || (iVar2 = FUN_0c09c228(param_1,0), iVar2 != -1)) {
    bVar3 = true;
    for (; param_3 != 0 || param_4 != 0; param_3 = param_3 - uVar5) {
      uVar5 = *(uint *)(param_1 + 0x1c);
      if (param_4 < (int)(uint)(param_3 < *(uint *)(param_1 + 0x1c))) {
        uVar5 = param_3;
      }
      if (bVar3) {
        func_0x0c4349c0(*(undefined4 *)(param_1 + 0x24),0,uVar5);
      }
      *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x24);
      uVar4 = *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 8) = uVar4 + uVar5;
      *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar4,uVar5);
      *(uint *)(param_1 + 0x70) = uVar5;
      iVar2 = FUN_0c09c228(param_1,0);
      if (iVar2 == -1) goto LAB_0c09cc92;
      bVar3 = false;
      param_4 = param_4 - (uint)(param_3 < uVar5);
    }
    uVar1 = 0;
  }
  else {
LAB_0c09cc92:
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


