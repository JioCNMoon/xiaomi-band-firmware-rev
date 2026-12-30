// FUN_0c60a3a4 @ 0xc60a3a4  (thumb)

byte FUN_0c60a3a4(int param_1,int param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int unaff_r4;
  int in_r12;
  
  if ((int)(uint)*(byte *)(param_1 + 6) < param_2 - in_r12) {
    puVar2 = (undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x38);
  }
  else {
    puVar2 = (undefined4 *)(param_1 + (param_2 - in_r12) * 0x10);
  }
  puVar1 = (undefined8 *)FUN_0c61dc5c(*puVar2);
  if ((*(byte *)(puVar1 + 1) & 0xf) == 0) {
    *(byte *)(*(int *)(unaff_r4 + 0xc) + 8) = *(byte *)(puVar1 + 1) & 0xf;
  }
  else {
    puVar4 = *(undefined8 **)(unaff_r4 + 0xc);
    *puVar4 = *puVar1;
    *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(puVar1 + 1);
  }
  iVar3 = *(int *)(unaff_r4 + 0xc);
  *(int *)(unaff_r4 + 0xc) = iVar3 + 0x10;
  return *(byte *)(iVar3 + 8) & 0xf;
}


