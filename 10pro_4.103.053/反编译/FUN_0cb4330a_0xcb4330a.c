// FUN_0cb4330a @ 0xcb4330a  (thumb)

int FUN_0cb4330a(undefined4 param_1,int param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int *unaff_r9;
  int iVar4;
  undefined1 *puVar5;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  bool bStack_2b;
  byte bStack_2a;
  byte bStack_29;
  
  iVar4 = 0;
  uStack_34 = param_1;
  bStack_29 = param_4;
  bStack_2a = param_4;
  puVar5 = auStack_38;
  uVar2 = 0xfaad75a9;
LAB_0cb4332c:
  while (uVar2 == 0xa15cf379) {
    *unaff_r5 = *unaff_r4;
LAB_0cb4339c:
    uVar2 = 0x72e73ff1;
  }
  if (0xa15cf379 < uVar2) {
    if (uVar2 == 0xd45fe467) {
LAB_0cb434ca:
      uVar2 = 0xee10a7a7;
    }
    else if (uVar2 < 0xd45fe468) {
      if (uVar2 == 0xba87a2e4) {
        *(undefined4 *)(puVar5 + -0x10) = uStack_34;
        *(int *)(puVar5 + -8) = param_2;
        *(undefined4 *)(puVar5 + -0x18) = 0;
        puVar5 = puVar5 + -0x18;
        uVar2 = 0xeccbc78f;
      }
      else if (uVar2 < 0xba87a2e5) {
        if (uVar2 == 0xa452360b) {
          iVar1 = FUN_0cb4bc3c(*unaff_r9 << 2);
          *unaff_r4 = iVar1;
          goto LAB_0cb434ca;
        }
        if (uVar2 == 0xb1baf3e0) {
          iVar1 = FUN_0cb4bed0(*unaff_r9 << 2);
          *unaff_r4 = iVar1;
          uVar2 = 0xd45fe467;
        }
        else if (uVar2 == 0xa31860c8) {
          return iVar4;
        }
      }
      else if (uVar2 == 0xcd05962a) {
        uVar2 = 0x765b9215;
        if ((bStack_2b & 1U) != 0) {
          uVar2 = 0x7131eb6f;
        }
      }
      else if (uVar2 == 0xcf204e31) {
        func_0x0cbbb388(*unaff_r4,*(undefined4 *)*unaff_r6,((undefined4 *)*unaff_r6)[1] << 2);
        uVar2 = 0xd64f5faf;
      }
    }
    else if (uVar2 == 0xef07f386) {
      iVar4 = *unaff_r5;
      uVar2 = 0xa31860c8;
    }
    else if (uVar2 < 0xef07f387) {
      if (uVar2 == 0xeccbc78f) {
        unaff_r5 = (int *)(puVar5 + -8);
        unaff_r6 = (int *)(puVar5 + -0x10);
        unaff_r9 = (int *)(puVar5 + -0x18);
        unaff_r4 = (int *)(puVar5 + -0x20);
        *(undefined4 *)(puVar5 + -0x10) = uStack_34;
        *(undefined4 *)(puVar5 + -0x20) = 0;
        *(int *)(puVar5 + -0x18) = param_2;
        bStack_2b = 0xffffff < param_2;
        puVar5 = puVar5 + -0x20;
        uVar2 = 0xcd05962a;
      }
      else if (uVar2 == 0xee10a7a7) {
        uVar2 = 0xfa403fd;
        if (*unaff_r4 != 0) {
          uVar2 = 0x2876d7ff;
        }
      }
      else if (uVar2 == 0xd64f5faf) {
        uVar2 = 0x702d477a;
      }
    }
    else if (uVar2 == 0xf889c72c) {
LAB_0cb43520:
      uVar2 = 0xb1baf3e0;
    }
    else if ((uVar2 == 0xfaad75a9) && (uVar2 = 0xba87a2e4, ((bStack_29 | bStack_2a) & 1) != 0)) {
      uVar2 = 0xeccbc78f;
    }
    goto LAB_0cb4332c;
  }
  if (uVar2 == 0x691afffe) {
LAB_0cb43532:
    uVar2 = 0xcf204e31;
    goto LAB_0cb4332c;
  }
  if (uVar2 < 0x691affff) {
    if (uVar2 == 0x471370d6) {
      iVar1 = FUN_0cb4bed0(*unaff_r9 << 2);
      *unaff_r4 = iVar1;
      goto LAB_0cb43520;
    }
    if (uVar2 < 0x471370d7) {
      if (uVar2 == 0x2876d7ff) {
        uVar2 = 0x702d477a;
        if (0 < *(int *)(*unaff_r6 + 4)) {
          uVar2 = 0x691afffe;
        }
      }
      else {
        if (uVar2 == 0x3e1940ff) {
          func_0x0cbbb388(*unaff_r4,*(undefined4 *)*unaff_r6,((undefined4 *)*unaff_r6)[1] << 2);
          goto LAB_0cb43532;
        }
        uVar3 = 0xfa403fd;
LAB_0cb43362:
        if (uVar2 == uVar3) goto LAB_0cb43366;
      }
      goto LAB_0cb4332c;
    }
    if (uVar2 != 0x4b58c072) {
      if (uVar2 == 0x5a2e53f7) {
        iVar1 = FUN_0cb42ffc(*unaff_r6,8);
        uVar2 = 0xf889c72c;
        uVar3 = 0xa452360b;
        goto LAB_0cb43496;
      }
      uVar3 = 0x47d700f2;
      goto LAB_0cb43362;
    }
  }
  else {
    if (uVar2 == 0x765b9215) {
      iVar1 = FUN_0cb42ffc(*unaff_r6,2);
      uVar2 = 0x47d700f2;
      uVar3 = 0x5a2e53f7;
LAB_0cb43496:
      if (iVar1 == 0) {
        uVar2 = uVar3;
      }
      goto LAB_0cb4332c;
    }
    if (0x765b9215 < uVar2) {
      if ((uVar2 == 0x7d60de68) || (uVar2 == 0x83deb77b)) {
        uVar2 = 0xef07f386;
      }
      goto LAB_0cb4332c;
    }
    if (uVar2 != 0x7131eb6f) {
      if (uVar2 == 0x72e73ff1) {
        *unaff_r5 = *unaff_r4;
        uVar2 = 0x4b58c072;
      }
      else if (uVar2 == 0x702d477a) goto LAB_0cb4339c;
      goto LAB_0cb4332c;
    }
LAB_0cb43366:
    *unaff_r5 = 0;
  }
  uVar2 = 0x83deb77b;
  goto LAB_0cb4332c;
}


