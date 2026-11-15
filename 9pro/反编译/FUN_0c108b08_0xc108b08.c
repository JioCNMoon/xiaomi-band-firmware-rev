//  @ 0xc108b08  (thumb)

byte FUN_0c108b08(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iStack_30;
  int iStack_2c;
  undefined1 uStack_28;
  
  piVar1 = (int *)FUN_0c0ffbb0();
  if ((char)piVar1[2] == 'E') {
    iVar2 = *piVar1;
    uVar4 = param_4 + -1 + (uint)(param_3 != 0);
    if (uVar4 == 0 && (*(uint *)(iVar2 + 8) <= param_3 - 1U) <= uVar4) {
      puVar3 = (undefined4 *)(*(int *)(iVar2 + 0xc) + (param_3 + 0xfffffff) * 0x10);
    }
    else {
      puVar3 = (undefined4 *)func_0x0c0f7ba8(iVar2,param_3 - 1U,param_3,param_4);
    }
    puVar5 = *(undefined4 **)(param_1 + 0xc);
    if ((*(byte *)(puVar3 + 2) & 0xf) != 0) {
      uVar6 = puVar3[1];
      *puVar5 = *puVar3;
      puVar5[1] = uVar6;
      *(undefined1 *)(puVar5 + 2) = *(undefined1 *)(puVar3 + 2);
      goto LAB_0c108b54;
    }
  }
  else {
    puVar3 = (undefined4 *)0x0;
  }
  uStack_28 = 3;
  iStack_30 = param_3;
  iStack_2c = param_4;
  FUN_0c0ff0a8(param_1,piVar1,&iStack_30,*(undefined4 *)(param_1 + 0xc),puVar3);
LAB_0c108b54:
  iVar2 = *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0xc) = iVar2 + 0x10;
  return *(byte *)(iVar2 + 8) & 0xf;
}


