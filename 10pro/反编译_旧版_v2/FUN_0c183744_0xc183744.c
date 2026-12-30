// FUN_0c183744 @ 0xc183744  (FUN_0c3a2658)

undefined4 FUN_0c183744(uint *param_1,uint param_2,uint *param_3)

{
  byte bVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  
  pcVar2 = (char *)*param_1;
  if (0 < (int)(param_2 - (int)pcVar2)) {
    if (*pcVar2 != '\x03') {
      return 0xffffff9e;
    }
    iVar6 = param_2 - (int)(pcVar2 + 1);
    *param_1 = (uint)(pcVar2 + 1);
    if (iVar6 < 1) {
      return 0xffffffa0;
    }
    if (pcVar2[1] < '\0') {
      switch(pcVar2[1] & 0x7f) {
      case 1:
        if (iVar6 == 1) {
          return 0xffffffa0;
        }
        *param_3 = (uint)(byte)pcVar2[2];
        uVar5 = *param_1 + 2;
        *param_1 = uVar5;
        uVar3 = *param_3;
        break;
      case 2:
        if (iVar6 < 3) {
          return 0xffffffa0;
        }
        *param_3 = (*(ushort *)(pcVar2 + 2) & 0xff) << 8 | (uint)(*(ushort *)(pcVar2 + 2) >> 8);
        uVar5 = *param_1 + 3;
        *param_1 = uVar5;
        uVar3 = *param_3;
        break;
      case 3:
        if (iVar6 < 4) {
          return 0xffffffa0;
        }
        *param_3 = (uint)(byte)pcVar2[3] << 8 | (uint)(byte)pcVar2[2] << 0x10 |
                   (uint)(byte)pcVar2[4];
        uVar5 = *param_1 + 4;
        *param_1 = uVar5;
        uVar3 = *param_3;
        break;
      case 4:
        if (iVar6 < 5) {
          return 0xffffffa0;
        }
        uVar3 = *(uint *)(pcVar2 + 2);
        *param_3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                   uVar3 >> 0x18;
        uVar5 = *param_1 + 5;
        *param_1 = uVar5;
        uVar3 = *param_3;
        break;
      default:
        goto LAB_0c183836;
      }
    }
    else {
      *param_1 = (uint)(pcVar2 + 2);
      uVar3 = (uint)(byte)pcVar2[1];
      *param_3 = uVar3;
      uVar5 = *param_1;
    }
    if ((uVar3 <= param_2 - uVar5) && (uVar3 != 0)) {
      *param_3 = uVar3 - 1;
      bVar1 = *(byte *)*param_1;
      *(byte *)(param_3 + 1) = bVar1;
      if (bVar1 < 8) {
        uVar3 = *param_1 + 1;
        *param_1 = uVar3;
        uVar5 = *param_3;
        param_3[2] = uVar3;
        *param_1 = uVar5 + uVar3;
        if (uVar5 + uVar3 == param_2) {
          uVar4 = 0;
        }
        else {
          uVar4 = 0xffffff9a;
        }
        return uVar4;
      }
LAB_0c183836:
      return 0xffffff9c;
    }
  }
  return 0xffffffa0;
}


