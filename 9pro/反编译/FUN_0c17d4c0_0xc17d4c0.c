//  @ 0xc17d4c0  (thumb)

undefined4 FUN_0c17d4c0(int param_1)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_3c [24];
  
  uVar6 = *(undefined4 *)(param_1 + 0x14);
  uVar5 = *(undefined4 *)(param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x30);
  uVar7 = *(undefined4 *)(param_1 + 4);
LAB_0c17d4e2:
  if (*(int *)(param_1 + 0x10) == -0x7f) {
    func_0x0c068350(auStack_3c,0x14,0x2c65846d,
                    (*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x18)) + -2,
                    *(int *)(param_1 + 0x18) + 1);
    iVar1 = func_0x0c157794(param_1);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 + 0x27 < 0 == SCARRY4(iVar1,0x27)) {
      if (iVar1 == 0x3b) {
        iVar1 = func_0x0c157794(param_1);
        if (iVar1 != 0) {
          return 0xffffffff;
        }
      }
      else if (iVar1 != 0x7d) goto LAB_0c17d548;
    }
    else {
      if (iVar1 + 0x42 < 0 == SCARRY4(iVar1,0x42)) {
        if (-1 < (int)((0x7f6f399U >> (iVar1 + 0x42U & 0xff)) << 0x1f)) goto LAB_0c17d548;
      }
      else {
        if (iVar1 + 0x44 < 0 == SCARRY4(iVar1,0x44)) goto LAB_0c17d548;
        if (iVar1 + 0x56 < 0 == SCARRY4(iVar1,0x56)) {
          uVar4 = 1 << (iVar1 + 0x56U & 0xff);
          if ((uVar4 & 0x39bde) == 0) {
            if ((int)(uVar4 << 0x1f) < 0) goto LAB_0c17d56e;
            goto LAB_0c17d548;
          }
        }
        else if (iVar1 + 0x7b < 0 == SCARRY4(iVar1,0x7b)) {
          if (1 < iVar1 + 0x6cU) goto LAB_0c17d548;
        }
        else if (iVar1 + 0x80 < 0 != SCARRY4(iVar1,0x80)) goto LAB_0c17d548;
      }
      if (*(int *)(param_1 + 0x30) == 0) goto LAB_0c17d548;
    }
LAB_0c17d56e:
    iVar1 = func_0x0c434c78(auStack_3c,0x2c6657f5);
    if (iVar1 != 0) goto LAB_0c17d5ae;
    *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x40) = 1;
    iVar1 = *(int *)(param_1 + 0x40);
    bVar2 = *(byte *)(iVar1 + 0x6e) | 1;
    goto LAB_0c17d58a;
  }
LAB_0c17d548:
  *(undefined4 *)(param_1 + 0x14) = uVar7;
  *(undefined4 *)(param_1 + 8) = uVar6;
  *(undefined4 *)(param_1 + 0x38) = uVar5;
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  uVar3 = func_0x0c157794(param_1);
  return uVar3;
LAB_0c17d5ae:
  iVar1 = func_0x0c434c78(auStack_3c,0x2c665800);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x40);
    bVar2 = *(byte *)(iVar1 + 0x6e) | 2;
LAB_0c17d58a:
    *(byte *)(iVar1 + 0x6e) = bVar2;
  }
  goto LAB_0c17d4e2;
}


