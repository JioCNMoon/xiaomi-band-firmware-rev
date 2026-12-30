// FUN_0c44eb2c @ 0xc44eb2c  (thumb)

void FUN_0c44eb2c(int param_1,int param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0xc);
  puVar2 = (undefined4 *)FUN_0c0ffbb0();
  uVar3 = *(undefined4 *)(iVar4 + -0xc);
  *puVar2 = *(undefined4 *)(iVar4 + -0x10);
  puVar2[1] = uVar3;
  bVar1 = *(byte *)(iVar4 + -8);
  *(byte *)(puVar2 + 2) = bVar1;
  if (((param_2 < -0xf4628) && ((int)((uint)bVar1 << 0x19) < 0)) &&
     ((int)((uint)*(byte *)(*(int *)**(undefined4 **)(param_1 + 0x14) + 5) << 0x1a) < 0)) {
    if ((*(byte *)(*(int *)(iVar4 + -0x10) + 5) & 0x18) != 0) {
      FUN_0c0f80b4(param_1);
    }
  }
  return;
}


