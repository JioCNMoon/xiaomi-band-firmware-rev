// FUN_0c609d0c @ 0xc609d0c  (thumb)

uint FUN_0c609d0c(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    puVar4 = (uint *)(*(int *)(param_1 + 0xc) + param_2 * 0x10);
LAB_0c609ce6:
    bVar1 = (byte)puVar4[2];
  }
  else {
    if (param_2 == -0xf4628) {
      puVar4 = (uint *)(*(int *)(param_1 + 0x10) + 0x28);
      goto LAB_0c609ce6;
    }
    if ((char)((int *)*param_4)[2] != '\x16') {
      iVar5 = *(int *)*param_4;
      if (-0xf4628 - param_2 <= (int)(uint)*(byte *)(iVar5 + 6)) {
        puVar4 = (uint *)(iVar5 + (-0xf4628 - param_2) * 0x10);
        goto LAB_0c609ce6;
      }
    }
    bVar1 = *(byte *)(*(int *)(param_1 + 0x10) + 0x40);
    puVar4 = (uint *)(*(int *)(param_1 + 0x10) + 0x38);
  }
  uVar2 = (uint)bVar1;
  uVar3 = uVar2 & 0x3f;
  if (uVar3 == 7) {
LAB_0c609d30:
    uVar3 = *puVar4;
    if ((uVar2 & 0xf) != 2) {
      if ((uVar2 & 0xf) == 7) {
        if (*(ushort *)(uVar3 + 6) == 0) {
          iVar5 = 0x10;
        }
        else {
          iVar5 = (uint)*(ushort *)(uVar3 + 6) * 0x10 + 0x18;
        }
        return uVar3 + iVar5;
      }
      return 0;
    }
  }
  else {
    if (uVar3 != 0x16) {
      if (uVar3 == 2) goto LAB_0c609d30;
      if ((bVar1 & 0x40) == 0) {
        return uVar2 & 0x40;
      }
    }
    uVar3 = *puVar4;
  }
  return uVar3;
}


