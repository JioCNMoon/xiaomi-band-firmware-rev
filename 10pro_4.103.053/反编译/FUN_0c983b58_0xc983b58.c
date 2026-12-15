// FUN_0c983b58 @ 0xc983b58  (thumb)

void FUN_0c983b58(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  
  if (*(char *)(param_1 + 0x18) == '\0') {
    return;
  }
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  if (*(char *)(param_1 + 0x58) != '\0') {
    if (-((param_4 - *(int *)(param_1 + 0x34)) - (uint)(param_3 < *(uint *)(param_1 + 0x30))) <
        (uint)(param_3 - *(uint *)(param_1 + 0x30) < 3600000000)) {
      if (*(byte *)(param_1 + 0x38) < 3) {
        cVar7 = *(byte *)(param_1 + 0x38) + 1;
        goto LAB_0c983c86;
      }
    }
    else {
      cVar7 = '\x01';
      *(uint *)(param_1 + 0x30) = param_3;
      *(uint *)(param_1 + 0x34) = param_4;
LAB_0c983c86:
      *(char *)(param_1 + 0x38) = cVar7;
      FUN_0c9ef2d8(0x2903,0,0x393a6cff,0x2ce0f4c8,*(undefined4 *)(param_1 + 0x40),
                   *(undefined4 *)(param_1 + 0x44),0x2ccefb78);
      FUN_0c983d1c(0x2ce0f48c,0x2cceef54,*(undefined4 *)(param_1 + 0x68),
                   *(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x60),
                   *(undefined4 *)(param_1 + 100));
    }
    *(undefined1 *)(param_1 + 0x58) = 0;
  }
  if ((*(char *)(param_1 + 0x48) != '\0') && (*(char *)(param_1 + 0x70) == '\0')) {
    uVar2 = *(uint *)(param_1 + 0x50);
    uVar5 = *(uint *)(param_1 + 0x54);
    if (uVar5 <= param_4 && (uint)(param_3 <= uVar2) <= uVar5 - param_4) {
      iVar6 = (param_4 - uVar5) - (uint)(param_3 < uVar2);
      if ((uint)(param_3 - uVar2 < 0x1e8481) <= (uint)-iVar6) {
        cVar7 = '\x01';
        *(undefined1 *)(param_1 + 0x70) = 1;
        if (-((param_4 - *(int *)(param_1 + 0x24)) - (uint)(param_3 < *(uint *)(param_1 + 0x20))) <
            (uint)(param_3 - *(uint *)(param_1 + 0x20) < 3600000000)) {
          if (2 < *(byte *)(param_1 + 0x28)) goto LAB_0c983c24;
          cVar7 = *(byte *)(param_1 + 0x28) + 1;
        }
        else {
          *(uint *)(param_1 + 0x20) = param_3;
          *(uint *)(param_1 + 0x24) = param_4;
        }
        *(char *)(param_1 + 0x28) = cVar7;
        uVar3 = FUN_0ca9dd58(param_3 - uVar2,iVar6,1000,0);
        FUN_0c9ef2d8(0x2903,0,0x393a6cfe,0x2ce0f498,*(undefined4 *)(param_1 + 0x40),
                     *(undefined4 *)(param_1 + 0x44),0x2ccefb78,uVar3);
        FUN_0c983d1c(0x2ce0f48c,0x2cced41c,*(undefined4 *)(param_1 + 0x40),uVar3);
      }
    }
  }
LAB_0c983c24:
  uVar2 = *(uint *)(param_1 + 0x1c);
  if (uVar2 == 0) {
    uVar5 = 30000;
    uVar2 = 0;
  }
  else {
    uVar5 = ((uVar2 & 0xfffff) + (uVar2 >> 0x14)) % 0x19;
    uVar4 = uVar2 - uVar5;
    lVar1 = (ulonglong)uVar4 * 0xc28f5c29;
    uVar2 = (uint)(uVar2 < uVar5) * 0x3d70a3d7 + uVar4 * -0x70a3d70b +
            (int)((ulonglong)lVar1 >> 0x20);
    uVar5 = (uint)lVar1 >> 2 | uVar2 * 0x40000000;
    uVar2 = uVar2 >> 2;
  }
  FUN_0ca6c144(0,param_1,0xc9836f5,param_1,uVar5,uVar2);
  return;
}


