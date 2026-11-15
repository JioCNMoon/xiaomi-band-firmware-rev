// CURL_SSLVERSION_SSLv3 @ 0xc064efc  (thumb)

int CURL_SSLVERSION_SSLv3(undefined1 *param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  byte bVar4;
  undefined1 *puVar5;
  uint uVar6;
  
  if (param_3 == 0) {
    return -1;
  }
  uVar6 = param_2;
  if (-1 < (int)((uint)*(ushort *)(param_3 + 0x6c) << 0x1f)) goto LAB_0c064f12;
  for (; (*(char *)(param_3 + 0x6f) != '\0' && (uVar6 != 0)); uVar6 = uVar6 - 1) {
    bVar4 = *(char *)(param_3 + 0x6f) - 1;
    *(byte *)(param_3 + 0x6f) = bVar4;
    *param_1 = *(undefined1 *)((uint)bVar4 + param_3 + 0x70);
    param_1 = param_1 + 1;
  }
  if (*(int *)(param_3 + 0x1c) == 0) {
    for (; uVar6 != 0; uVar6 = uVar6 - uVar2) {
      uVar2 = func_0x0c2ff458(*(undefined4 *)(param_3 + 0x18),param_1,uVar6);
      if ((int)uVar2 < 0) goto LAB_0c064f8c;
      if (uVar2 == 0) goto LAB_0c064f90;
      if (uVar6 < uVar2) {
        uVar3 = 0x112;
        goto LAB_0c064fa4;
      }
      param_1 = param_1 + uVar2;
    }
  }
  else {
    iVar1 = CURL_SSLVERSION_SSLv2(param_3);
    if (iVar1 < 0) {
      if (param_2 == uVar6) goto LAB_0c064f12;
      if (uVar6 != 0) goto LAB_0c064f90;
    }
    else {
      while (uVar6 != 0) {
        while (puVar5 = *(undefined1 **)(param_3 + 0x24), puVar5 < *(undefined1 **)(param_3 + 0x28))
        {
          *(undefined1 **)(param_3 + 0x24) = puVar5 + 1;
          uVar6 = uVar6 - 1;
          *param_1 = *puVar5;
          param_1 = param_1 + 1;
          if (uVar6 == 0) goto LAB_0c064f6c;
        }
        iVar1 = *(int *)(param_3 + 0x1c);
        *(int *)(param_3 + 0x24) = iVar1;
        *(int *)(param_3 + 0x28) = iVar1;
        if ((uint)(*(int *)(param_3 + 0x20) - iVar1) < uVar6) {
          uVar2 = func_0x0c2ff458(*(undefined4 *)(param_3 + 0x18),param_1,uVar6);
          if ((int)uVar2 < 0) goto LAB_0c064f8c;
          if (uVar2 == 0) goto LAB_0c064f90;
          if (uVar6 < uVar2) {
            uVar3 = 0xbc;
LAB_0c064fa4:
            uVar2 = FUN_0c064b8a(0x2c5e4089,uVar3,0);
          }
          param_1 = param_1 + uVar2;
          uVar6 = uVar6 - uVar2;
        }
        else {
          iVar1 = func_0x0c2ff458(*(undefined4 *)(param_3 + 0x18));
          if (iVar1 < 0) goto LAB_0c064f8c;
          if (iVar1 == 0) goto LAB_0c064f90;
          *(int *)(param_3 + 0x28) = *(int *)(param_3 + 0x28) + iVar1;
        }
      }
    }
  }
LAB_0c064f6c:
  uVar6 = 0;
  bVar4 = *(byte *)(param_3 + 0x6e) & 0xfe;
LAB_0c064f76:
  *(byte *)(param_3 + 0x6e) = bVar4;
  return param_2 - uVar6;
LAB_0c064f8c:
  if (param_2 == uVar6) {
LAB_0c064f12:
    *(byte *)(param_3 + 0x6e) = *(byte *)(param_3 + 0x6e) | 2;
    return -1;
  }
LAB_0c064f90:
  bVar4 = *(byte *)(param_3 + 0x6e) | 1;
  goto LAB_0c064f76;
}


