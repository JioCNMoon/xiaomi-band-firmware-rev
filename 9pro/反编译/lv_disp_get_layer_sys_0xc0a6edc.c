// lv_disp_get_layer_sys @ 0xc0a6edc  (thumb)

int lv_disp_get_layer_sys(int *param_1,undefined4 param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  uint auStack_1c [2];
  
  iVar3 = FUN_0c0a6e2a(param_1,param_2,auStack_1c,2);
  if (iVar3 == 0) {
    if ((auStack_1c[0] == 0) || (*(char *)*param_1 < '\0')) {
LAB_0c0a6ef4:
      iVar3 = -100;
    }
    else {
      bVar5 = false;
      uVar4 = auStack_1c[0];
      do {
        bVar1 = *(byte *)*param_1;
        if (bVar1 != 0) {
          if (bVar5) {
            auStack_1c[0] = uVar4;
          }
          if ((4 < uVar4) ||
             ((uVar2 = auStack_1c[0], uVar4 == 4 && ((int)((uint)bVar1 << 0x18) < 0))))
          goto LAB_0c0a6ef4;
          break;
        }
        uVar4 = uVar4 - 1;
        bVar5 = true;
        *param_1 = (int)((byte *)*param_1 + 1);
        uVar2 = uVar4;
      } while (uVar4 != 0);
      auStack_1c[0] = uVar2;
      *param_3 = 0;
      while (bVar5 = auStack_1c[0] != 0, auStack_1c[0] = auStack_1c[0] - 1, bVar5) {
        *param_3 = (uint)*(byte *)*param_1 | *param_3 << 8;
        *param_1 = *param_1 + 1;
      }
    }
  }
  return iVar3;
}


