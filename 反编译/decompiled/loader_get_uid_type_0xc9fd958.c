/* loader_get_uid_type @ 0xc9fd958 */

undefined4 *
loader_get_uid_type(undefined4 *param_1,byte *param_2,undefined4 param_3,undefined4 param_4,
                   int param_5)

{
  undefined4 uVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  byte *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  undefined4 *puVar5;
  int unaff_r7;
  int *unaff_r8;
  undefined4 unaff_r10;
  int unaff_r11;
  uint in_r12;
  char in_CY;
  undefined1 auStack_20 [12];
  
  if (in_CY == '\0') {
    puVar5 = param_1;
    pbVar2 = param_2;
    if (unaff_r4 < (byte *)0xcc) {
LAB_0c9fd992:
      uVar1 = *(undefined4 *)(pbVar2 + in_r12 * 4);
      *(byte **)register0x00000054 = unaff_r4;
      puVar5 = (undefined4 *)func_0x0c2286d8(puVar5,uVar1,param_3,uRam0c9fd9a8);
      return puVar5;
    }
    if ((unaff_r5 >> 0x11 & 1) == 0) {
      if ((byte *)0xca < unaff_r4) {
        uRam0c9fd95c = 0xcabd919;
        return param_1;
      }
      if ((byte *)0xca < unaff_r4) {
        func_0x0c13904c();
        return (undefined4 *)0x0;
      }
      register0x00000054 = (BADSPACEBASE *)auStack_20;
      puVar5 = *(undefined4 **)(param_2 + 0x10);
      uVar1 = param_1[1];
      uVar3 = param_1[2];
      *(undefined4 *)(param_2 + 0x14) = *param_1;
      *(undefined4 *)(param_2 + 0x18) = uVar1;
      *(undefined4 *)(param_2 + 0x1c) = uVar3;
      func_0x0c9fde98(*(undefined4 *)(param_2 + 0xc));
      in_r12 = (uint)*param_2;
      param_3 = *param_1;
      pbVar2 = pbRam0c9fd9a4;
      unaff_r4 = param_2;
      goto LAB_0c9fd992;
    }
    *(undefined4 *)(unaff_r6 + 0x14) = unaff_r10;
    *(undefined4 *)(unaff_r6 + 0x18) = unaff_r10;
    *(undefined4 *)(unaff_r6 + 0x1c) = unaff_r10;
    *(uint *)(unaff_r7 + 4) = in_r12;
    func_0x0c12a910();
    if (*(code **)(unaff_r11 + 0x98) == (code *)0x0) {
      if (*unaff_r8 != 1) {
        if (*unaff_r8 == 2) goto code_r0x0c9fd832;
        goto code_r0x0c9fd8ce;
      }
code_r0x0c9fd8f2:
      param_2 = (byte *)0x40;
      param_1 = *(undefined4 **)(unaff_r7 + 4);
      param_3 = 0x2ccbd29c;
      unaff_r6 = *(int *)(unaff_r5 + 0x10);
      goto LAB_0c9fd8fc;
    }
    puVar5 = (undefined4 *)(**(code **)(unaff_r11 + 0x98))();
    iVar4 = *unaff_r8;
    if (iVar4 == 1) goto code_r0x0c9fd8f2;
  }
  else {
LAB_0c9fd8fc:
    puVar5 = (undefined4 *)func_0x0c12a910(param_1,param_2,param_3);
    iVar4 = *unaff_r8;
  }
  if (iVar4 == 2) {
code_r0x0c9fd832:
    puVar5 = (undefined4 *)func_0x0c130d74(3,uRam0c9fd954,uRam0c9fd94c,uRam0c9fd948);
    return puVar5;
  }
  if (unaff_r6 == 0) {
    return puVar5;
  }
code_r0x0c9fd8ce:
  param_5 = unaff_r6;
  iVar4 = func_0x0c9fdd98(*(undefined4 *)(unaff_r7 + 4),*(undefined4 *)(unaff_r6 + 0x20),0x80,
                          uRam0c9fd95c);
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)func_0x0c130d74(3,0x2ccbd2e0,uRam0c9fd94c,uRam0c9fd948);
                    /* WARNING: Read-only address (ram,0x0c9fd95c) is written */
    return puVar5;
  }
  *(int *)(unaff_r6 + 0xc) = iVar4;
  puVar5 = (undefined4 *)func_0x0c9fde68();
  return puVar5;
}

