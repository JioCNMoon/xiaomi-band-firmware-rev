// FUN_0c3f0970 @ 0xc3f0970  (thumb)

undefined4 FUN_0c3f0970(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_19 [5];
  
  iVar1 = (**(code **)(*param_1 + 8))();
  if (iVar1 == -1) {
    FUN_0c130d20(3,0x2cb83bbc,0x2cb83b40,0x2cbbd290);
    uVar4 = 0xffffffff;
  }
  else {
    FUN_0c130d20(4,0x2cb83bd0,0x2cb83b40,0x2cbbd290);
    auStack_19[0] = 0;
    puVar3 = *(undefined2 **)(param_1[1] + 0x2c);
    FUN_0c130d20(6,0x2cb83bfc,0x2cb83b40,0x2cb83bec,*puVar3);
    FUN_0c130d20(6,0x2cb83c18,0x2cb83b40,0x2cb83bec,*(byte *)(puVar3 + 1) & 0x3f);
    if (((*(byte *)(puVar3 + 1) & 0x3f) == 3) &&
       (iVar1 = FUN_0c3f08c8(param_1,puVar3 + 1), iVar1 != 0)) {
      auStack_19[0] = 4;
    }
    piVar2 = (int *)FUN_0c3f04e0(7);
    piVar2[4] = param_1[4];
    (**(code **)(*piVar2 + 0x18))(piVar2,auStack_19,0);
    (**(code **)(*piVar2 + 0x14))(piVar2);
    FUN_0c130d20(4,0x2cb83c34,0x2cb83b40,0x2cbbd290,auStack_19[0]);
    FUN_0c3f0678(piVar2);
    uVar4 = 0;
  }
  return uVar4;
}


