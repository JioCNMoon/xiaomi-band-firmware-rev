/* Command @ 0xc4149f8 */

void Command(undefined4 param_1)

{
  char cVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *unaff_r4;
  char *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined4 uVar11;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r10 + 4);
  if (*(char *)(unaff_r10 + 0xd1) == '\0') {
    *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r10 + 0x13c);
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r10 + 0xd4);
  }
  uStack00000004 = *unaff_r4;
  uStack00000000 = unaff_r4[1];
  uStack00000008 = param_1;
  func_0x0c130d74(6,uRam0c414444,uRam0c414440,uRam0c414448);
  func_0x0c410cf0();
  uStack00000008 = *(undefined4 *)(unaff_r7 + 0x3c);
  uStack00000004 = *(undefined4 *)(unaff_r7 + 0x34);
  uStack00000000 = *(undefined4 *)(unaff_r7 + 0x38);
  func_0x0c130d74(6,uRam0c414444,uRam0c41444c,uRam0c414448);
  func_0x0c410d10();
  uVar11 = *unaff_r8;
  uVar3 = func_0x0c4c8f84(uVar11);
  func_0x0c4c8474(uVar3,0x150);
  func_0x0c4c8884(uVar3,2,0);
  func_0x0c3ff8ec(uVar3,uRam0c414450,0xff,0);
  *(undefined2 *)(unaff_r7 + 8) = 0x9999;
  *(undefined1 *)(unaff_r7 + 10) = 0x99;
  func_0x0c4c8ac4(uVar3,*(undefined4 *)(unaff_r7 + 8),0);
  if (*unaff_r6 == '\0') {
    func_0x0c465398(*(undefined4 *)(unaff_r9 + 0x2c),0,unaff_r7 + 0x90,0x40);
    func_0x0c4c94e4(uVar3,unaff_r7 + 0x90);
  }
  else {
    uVar4 = func_0x0c125c8c(uRam0c414454);
    func_0x0c4c94e4(uVar3,uVar4);
  }
  func_0x0c4c80e4(uVar3);
  uVar4 = func_0x0c4c8f84(uVar11);
  func_0x0c4c8474(uVar4,300);
  func_0x0c4c8884(uVar4,2,0);
  func_0x0c3ff8ec(uVar4,uRam0c414458,0xff,0);
  uVar11 = func_0x0c4c8f84(uVar11);
  func_0x0c4c8474(uVar11,300);
  iVar5 = func_0x0c3fb888();
  if (iVar5 == 0) {
    func_0x0c4c8884(uVar11,1,0);
  }
  else {
    func_0x0c4c8884(uVar11,3,0);
  }
  func_0x0c3ff8ec(uVar11,uRam0c41445c,0xff,0);
  puVar2 = puRam0c414480;
  *(undefined2 *)(unaff_r7 + 0xc) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0xe) = 0xff;
  func_0x0c4c8ac4(uVar11,*(undefined4 *)(unaff_r7 + 0xc),0);
  uVar9 = *puVar2;
  if ((uVar9 != 7) && (uVar9 != 0xb)) {
    if ((int)(uVar9 << 0x1f) < 0) {
      uVar6 = func_0x0c125c8c(uRam0c4147b0);
      func_0x0c4c94e4(uVar4,uVar6);
      puVar10 = puRam0c414778;
      if (*unaff_r6 == '\0') {
code_r0x0c414732:
        func_0x0c4c94e4(uVar4,*puVar10);
      }
      else {
        uVar6 = func_0x0c125c8c(uRam0c4147b0);
        puVar10 = puRam0c414778;
        cVar1 = *unaff_r6;
        *puRam0c414778 = uVar6;
        if (cVar1 == '\0') goto code_r0x0c414732;
      }
      uVar6 = func_0x0c125c8c(uRam0c4147b4);
      func_0x0c4c94e4(uVar11,uVar6);
      cVar1 = *unaff_r6;
      puVar10 = puRam0c414780;
      uVar6 = uRam0c4147b4;
    }
    else {
      if ((uVar9 & 2) == 0) {
        if ((int)(uVar9 << 0x1d) < 0) {
          *(undefined4 *)(unaff_r7 + 4) = 0;
          iVar5 = func_0x0c3fb888();
          if (iVar5 == 0) {
            func_0x0c4c8884(uVar4,1,0);
          }
          else {
            func_0x0c4c8884(uVar4,3,*(undefined4 *)(unaff_r7 + 4));
          }
          uVar6 = func_0x0c125c8c(uRam0c4148b4);
          func_0x0c4c94e4(uVar4,uVar6);
          puVar10 = puRam0c4148b8;
          if (*unaff_r6 == '\0') {
code_r0x0c4147de:
            func_0x0c4c94e4(uVar4,*puVar10);
          }
          else {
            uVar6 = func_0x0c125c8c(uRam0c4148b4);
            puVar10 = puRam0c4148b8;
            cVar1 = *unaff_r6;
            *puRam0c4148b8 = uVar6;
            if (cVar1 == '\0') goto code_r0x0c4147de;
          }
          uVar6 = func_0x0c125c8c(uRam0c4148bc);
          func_0x0c4c94e4(uVar11,uVar6);
          uVar6 = uRam0c4148bc;
        }
        else {
          if (-1 < (int)(uVar9 << 0x1c)) goto code_r0x0c4144d8;
          uVar6 = func_0x0c125c8c(uRam0c414460);
          func_0x0c4c94e4(uVar4,uVar6);
          puVar10 = puRam0c414464;
          if (*unaff_r6 == '\0') {
code_r0x0c4143ea:
            func_0x0c4c94e4(uVar4,*puVar10);
          }
          else {
            uVar6 = func_0x0c125c8c(uRam0c4148d4);
            puVar10 = puRam0c4148b8;
            cVar1 = *unaff_r6;
            *puRam0c4148b8 = uVar6;
            if (cVar1 == '\0') goto code_r0x0c4143ea;
          }
          uVar6 = func_0x0c125c8c(uRam0c414468);
          func_0x0c4c94e4(uVar11,uVar6);
          uVar6 = uRam0c414468;
        }
        uVar6 = func_0x0c125c8c(uVar6);
        cVar1 = *unaff_r6;
        *puRam0c41446c = uVar6;
        if (cVar1 == '\0') {
          func_0x0c4c94e4(uVar11,uVar6);
        }
        goto code_r0x0c4144d8;
      }
      uVar6 = func_0x0c125c8c(uRam0c4147a8);
      func_0x0c4c94e4(uVar4,uVar6);
      puVar10 = puRam0c414778;
      if (*unaff_r6 == '\0') {
code_r0x0c4146de:
        func_0x0c4c94e4(uVar4,*puVar10);
      }
      else {
        uVar6 = func_0x0c125c8c(uRam0c4148c4);
        puVar10 = puRam0c4148b8;
        cVar1 = *unaff_r6;
        *puRam0c4148b8 = uVar6;
        if (cVar1 == '\0') goto code_r0x0c4146de;
      }
      uVar6 = func_0x0c125c8c(uRam0c4147ac);
      func_0x0c4c94e4(uVar11,uVar6);
      cVar1 = *unaff_r6;
      puVar10 = puRam0c414780;
      uVar6 = uRam0c4148c0;
    }
    puRam0c414780 = puVar10;
    if (cVar1 != '\0') {
      uVar6 = func_0x0c125c8c(uVar6);
      puVar10 = puRam0c414780;
      cVar1 = *unaff_r6;
      *puRam0c414780 = uVar6;
      if (cVar1 != '\0') goto code_r0x0c4144d8;
    }
    func_0x0c4c94e4(uVar11,*puVar10);
    goto code_r0x0c4144d8;
  }
  uVar6 = func_0x0c125c8c(uRam0c414774);
  *puRam0c414778 = uVar6;
  uVar6 = func_0x0c125c8c(uRam0c41477c);
  func_0x0c4c94e4(uVar4,uVar6);
  puVar10 = puRam0c414780;
  if (*unaff_r6 == '\0') {
code_r0x0c4144a6:
    func_0x0c4c94e4(uVar4,*puVar10);
  }
  else {
    uVar6 = func_0x0c125c8c(uRam0c41477c);
    puVar10 = puRam0c414780;
    cVar1 = *unaff_r6;
    *puRam0c414780 = uVar6;
    if (cVar1 == '\0') goto code_r0x0c4144a6;
  }
  uVar6 = func_0x0c125c8c(uRam0c414784);
  func_0x0c4c94e4(uVar11,uVar6);
  func_0x0c4c813c(uVar11,0);
  iVar5 = func_0x0c3fb888();
  if (iVar5 == 0) {
    func_0x0c4c8884(uVar4,1,0);
  }
  else {
    func_0x0c4c8884(uVar4,3,0);
  }
code_r0x0c4144d8:
  uVar6 = func_0x0c9884c8(*unaff_r8);
  func_0x0c4c867c(uVar6,0x144,0x58);
  *(undefined2 *)(unaff_r7 + 0x90) = 0x2222;
  *(undefined1 *)(unaff_r7 + 0x92) = 0x22;
  func_0x0c4c8d0c(uVar6,*(undefined4 *)(unaff_r7 + 0x90),0);
  func_0x0c4c844c(uVar6,0xff,0);
  uVar7 = func_0x0c4c8f84(uVar6);
  func_0x0c3ff8ec(uVar7,uRam0c414788,0xff,0);
  func_0x0c4c91dc(uVar7,9,0);
  func_0x0c4c8884(uVar7,2,0);
  uVar8 = func_0x0c125c8c(*puRam0c41478c);
  func_0x0c4c94e4(uVar7,uVar8);
  func_0x0c4c8444(uVar6,uRam0c414790,7,0);
  func_0x0c4c80e4(uVar4);
  if ((*puVar2 == 7) || (*puVar2 == 0xb)) {
    func_0x0c4c7a04(uVar4);
  }
  else {
    func_0x0c4c7a04(uVar4);
    func_0x0c4c7a04(uVar11);
  }
  func_0x0c4c91dc();
  uStack00000000 = 0x18;
  func_0x0c4c8f44(uVar4);
  if ((*puVar2 == 7) || (*puVar2 == 0xb)) {
    uStack00000000 = 0xf;
    func_0x0c4c8f44(uVar3,uVar4,0xe,0);
  }
  else {
    uStack00000000 = 8;
    func_0x0c4c8f44(uVar11,uVar4,0xe,0);
    uStack00000000 = 0xf;
    func_0x0c4c8f44(uVar3,uVar11,0xe,0);
  }
  uStack00000000 = 0x18;
  func_0x0c4c8f44(uVar6,uVar3,0xe,0);
  return;
}

