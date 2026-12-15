// FUN_0c980f20 @ 0xc980f20  (thumb)

void FUN_0c980f20(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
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
        goto LAB_0c980fee;
      }
    }
    else {
      cVar7 = '\x01';
      *(uint *)(param_1 + 0x30) = param_3;
      *(uint *)(param_1 + 0x34) = param_4;
LAB_0c980fee:
      *(char *)(param_1 + 0x38) = cVar7;
      FUN_0c9ef2d8(0x2903,0,0x393a6cff,0x2ce0f414,*(undefined4 *)(param_1 + 0x40),
                   *(undefined4 *)(param_1 + 0x44),0x2ccef5e0);
      FUN_0c983d1c(0x2ce0f3d8,0x2cced3b4,*(undefined4 *)(param_1 + 0x68),
                   *(undefined4 *)(param_1 + 0x6c));
    }
    *(undefined1 *)(param_1 + 0x58) = 0;
  }
  if (*(char *)(param_1 + 0x48) != '\0') {
    uVar4 = *(uint *)(param_1 + 0x50);
    uVar3 = *(uint *)(param_1 + 0x54);
    if (uVar3 <= param_4 && (uint)(param_3 <= uVar4) <= uVar3 - param_4) {
      uVar6 = param_3 - uVar4;
      iVar5 = (param_4 - uVar3) - (uint)(param_3 < uVar4);
      if ((uint)(uVar6 < 0x1e8481) <= (uint)-iVar5) {
        FUN_0c983d1c(0x2ce0f3d8,0x2cced3e0,*(undefined4 *)(param_1 + 0x40),uVar4,param_3,param_4,
                     uVar4,uVar3,uVar6,iVar5);
        if (-((param_4 - *(int *)(param_1 + 0x24)) - (uint)(param_3 < *(uint *)(param_1 + 0x20))) <
            (uint)(param_3 - *(uint *)(param_1 + 0x20) < 3600000000)) {
          if (2 < *(byte *)(param_1 + 0x28)) goto LAB_0c980f8c;
          cVar7 = *(byte *)(param_1 + 0x28) + 1;
        }
        else {
          cVar7 = '\x01';
          *(uint *)(param_1 + 0x20) = param_3;
          *(uint *)(param_1 + 0x24) = param_4;
        }
        *(char *)(param_1 + 0x28) = cVar7;
        uVar2 = FUN_0ca9dd58(uVar6,iVar5,1000,0);
        FUN_0c9ef2d8(0x2903,0,0x393a6cfe,0x2ce0f3e4,*(undefined4 *)(param_1 + 0x40),
                     *(undefined4 *)(param_1 + 0x44),0x2ccef5e0,uVar2);
        FUN_0c983d1c(0x2ce0f3d8,0x2cced41c,*(undefined4 *)(param_1 + 0x40),uVar2);
      }
    }
  }
LAB_0c980f8c:
  uVar3 = *(uint *)(param_1 + 0x1c);
  if (uVar3 == 0) {
    uVar4 = 30000;
    uVar3 = 0;
  }
  else {
    uVar4 = ((uVar3 & 0xfffff) + (uVar3 >> 0x14)) % 0x19;
    uVar6 = uVar3 - uVar4;
    lVar1 = (ulonglong)uVar6 * 0xc28f5c29;
    uVar3 = (uint)(uVar3 < uVar4) * 0x3d70a3d7 + uVar6 * -0x70a3d70b +
            (int)((ulonglong)lVar1 >> 0x20);
    uVar4 = (uint)lVar1 >> 2 | uVar3 * 0x40000000;
    uVar3 = uVar3 >> 2;
  }
  FUN_0ca6c144(0,param_1,0xc9809a1,param_1,uVar4,uVar3);
  return;
}


