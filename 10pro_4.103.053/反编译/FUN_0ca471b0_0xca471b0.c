// FUN_0ca471b0 @ 0xca471b0  (thumb)

uint FUN_0ca471b0(undefined1 *param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  code *pcVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  
  if (param_3 == 0) {
    return 0xffffffff;
  }
  bVar4 = *(byte *)(param_3 + 0x7e);
  if (-1 < (int)((uint)*(ushort *)(param_3 + 0x7c) << 0x1f)) {
    *(byte *)(param_3 + 0x7e) = bVar4 | 2;
    return 0xffffffff;
  }
  if ((int)((uint)bVar4 << 0x1f) < 0) {
    return 0;
  }
  cVar3 = *(char *)(param_3 + 0x7f);
  uVar7 = *(undefined4 *)(param_3 + 0x28);
  uVar6 = param_2;
  if (cVar3 == '\0') {
LAB_0ca4720a:
    if (*(int *)(param_3 + 0x2c) == 0) {
      for (; uVar6 != 0; uVar6 = uVar6 - uVar1) {
        if (*(code **)(param_3 + 0x18) == (code *)0x0) {
          uVar1 = FUN_0ca28e80(uVar7);
        }
        else {
          uVar1 = (**(code **)(param_3 + 0x18))(*(undefined4 *)(param_3 + 0x28),param_1,uVar6);
        }
        if ((int)uVar1 < 0) goto joined_r0x0ca4731a;
        if (uVar1 == 0) goto LAB_0ca47286;
        if (uVar6 < uVar1) {
          FUN_0ca3dfe4(0x2ccfd274,0x147,0);
          goto joined_r0x0ca4731a;
        }
        param_1 = param_1 + uVar1;
      }
    }
    else {
      iVar2 = FUN_0ca47a48(param_3);
      if (iVar2 < 0) {
        if (uVar6 == param_2) goto LAB_0ca4731c;
LAB_0ca47264:
        bVar4 = *(byte *)(param_3 + 0x7e);
        if (uVar6 == 0) goto LAB_0ca47252;
        goto LAB_0ca4726e;
      }
      for (; uVar6 != 0; uVar6 = uVar6 - uVar1) {
        iVar2 = *(int *)(param_3 + 0x38);
        while( true ) {
          uVar1 = iVar2 - *(int *)(param_3 + 0x34);
          if (uVar1 != 0) {
            if (uVar6 <= uVar1) {
              uVar1 = uVar6;
            }
            func_0x0cbbb388(param_1,*(int *)(param_3 + 0x34),uVar1);
            uVar6 = uVar6 - uVar1;
            param_1 = param_1 + uVar1;
            *(uint *)(param_3 + 0x34) = *(int *)(param_3 + 0x34) + uVar1;
            if (uVar6 == 0) goto LAB_0ca4724e;
          }
          iVar2 = *(int *)(param_3 + 0x2c);
          pcVar5 = *(code **)(param_3 + 0x18);
          *(int *)(param_3 + 0x34) = iVar2;
          *(int *)(param_3 + 0x38) = iVar2;
          if ((uint)(*(int *)(param_3 + 0x30) - iVar2) < uVar6) break;
          if (pcVar5 == (code *)0x0) {
            iVar2 = FUN_0ca28e80(uVar7);
          }
          else {
            iVar2 = (*pcVar5)(*(undefined4 *)(param_3 + 0x28));
          }
          if (iVar2 < 0) goto joined_r0x0ca4731a;
          if (iVar2 == 0) goto LAB_0ca47286;
          iVar2 = *(int *)(param_3 + 0x38) + iVar2;
          *(int *)(param_3 + 0x38) = iVar2;
        }
        if (pcVar5 == (code *)0x0) {
          uVar1 = FUN_0ca28e80(uVar7,param_1,uVar6);
        }
        else {
          uVar1 = (*pcVar5)(*(undefined4 *)(param_3 + 0x28));
        }
        if ((int)uVar1 < 0) goto joined_r0x0ca4731a;
        if (uVar1 == 0) goto LAB_0ca47286;
        if (uVar6 < uVar1) goto LAB_0ca4730e;
        param_1 = param_1 + uVar1;
      }
    }
LAB_0ca4724e:
    bVar4 = *(byte *)(param_3 + 0x7e);
  }
  else {
    puVar8 = param_1;
    if (param_2 != 0) {
      do {
        *(byte *)(param_3 + 0x7f) = cVar3 - 1U;
        uVar6 = uVar6 - 1;
        param_1 = puVar8 + 1;
        *puVar8 = *(undefined1 *)((uint)(byte)(cVar3 - 1U) + param_3 + 0x80);
        cVar3 = *(char *)(param_3 + 0x7f);
        if (cVar3 == '\0') goto LAB_0ca4720a;
        puVar8 = param_1;
      } while (uVar6 != 0);
      if ((*(int *)(param_3 + 0x2c) != 0) && (iVar2 = FUN_0ca47a48(param_3), iVar2 < 0))
      goto LAB_0ca47264;
      goto LAB_0ca4724e;
    }
    if (*(int *)(param_3 + 0x2c) != 0) {
      iVar2 = FUN_0ca47a48(param_3);
      if (iVar2 < 0) goto LAB_0ca4731c;
      goto LAB_0ca4724e;
    }
  }
LAB_0ca47252:
  bVar4 = bVar4 & 0xfe;
LAB_0ca47256:
  *(byte *)(param_3 + 0x7e) = bVar4;
  return param_2;
LAB_0ca4730e:
  FUN_0ca3dfe4(0x2ccfd274,0xdd,0);
joined_r0x0ca4731a:
  if (uVar6 == param_2) {
LAB_0ca4731c:
    *(byte *)(param_3 + 0x7e) = *(byte *)(param_3 + 0x7e) | 2;
    return 0xffffffff;
  }
LAB_0ca47286:
  bVar4 = *(byte *)(param_3 + 0x7e);
LAB_0ca4726e:
  bVar4 = bVar4 | 1;
  param_2 = param_2 - uVar6;
  goto LAB_0ca47256;
}


