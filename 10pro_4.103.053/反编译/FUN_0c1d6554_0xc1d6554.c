// FUN_0c1d6554 @ 0xc1d6554  (thumb)

void FUN_0c1d6554(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uStack_a4;
  char cStack_a0;
  byte bStack_9f;
  char cStack_9e;
  undefined1 uStack_9c;
  byte bStack_9b;
  
  iVar2 = *param_1;
  if ((int)(param_3 << 0x1f) < 0) {
    iVar1 = FUN_0c1d5a74(*(undefined4 *)(iVar2 + 0x60),&uStack_a4,8);
    if (iVar1 < 0) goto LAB_0c1d658c;
    if (cStack_a0 == '\x01') {
      puVar3 = *(undefined1 **)(*(int *)(iVar2 + 100) + 0xf0);
      iVar1 = FUN_0c1d5a74(*(undefined4 *)(iVar2 + 0x60),&uStack_9c,4);
      if ((iVar1 < 0) || (199 < (byte)(bStack_9b - 1))) goto LAB_0c1d658c;
      *puVar3 = uStack_9c;
      *(undefined2 *)(puVar3 + 2) = 0;
      puVar3[1] = bStack_9b;
      iVar1 = FUN_0c1d5a74(*(undefined4 *)(iVar2 + 0x60),puVar3 + 4,(uint)bStack_9b << 2);
      if (iVar1 < 0) goto LAB_0c1d658c;
      iVar1 = FUN_0c1d5a74(*(undefined4 *)(iVar2 + 0x60),puVar3 + 4 + (uint)(byte)puVar3[1] * 4);
joined_r0x0c1d6648:
      if (iVar1 < 0) goto LAB_0c1d658c;
    }
    else if (bStack_9f - 9 < 0x7c) {
      iVar1 = FUN_0c1d5a74(*(undefined4 *)(iVar2 + 0x60),&uStack_9c,bStack_9f - 8);
      goto joined_r0x0c1d6648;
    }
    uStack_a4 = FUN_0c1d5c70(&uStack_a4,*(undefined4 *)(iVar2 + 100));
    if (cStack_9e != '\0') {
      FUN_0ca5cf98(*(undefined4 *)(iVar2 + 0x60),&uStack_a4,cStack_9e,0);
    }
  }
  if ((param_3 & 4) == 0 && param_2 == 0) {
    return;
  }
LAB_0c1d658c:
  FUN_0c2794b8(param_1);
  FUN_0ca2661c(*(undefined4 *)(iVar2 + 0x60));
  FUN_0c278508(iVar2,0xc1d5a09);
  return;
}


