// get_prev_free_block @ 0xc458e3a  (thumb)

int get_prev_free_block(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 in_r3;
  undefined4 uVar5;
  uint unaff_r5;
  uint uVar6;
  int unaff_r7;
  uint uVar7;
  char *pcVar8;
  
  uVar5 = *(undefined4 *)(unaff_r7 + 0x78);
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x18);
  iVar2 = func_0x0c0a6150();
  if (iVar2 == 0) {
    iVar2 = -0x2e80;
  }
  else {
    func_0x0c0a616c(unaff_r7 + 0x80);
    iVar2 = func_0x0c0a6c00(unaff_r7 + 0x80,iVar2,1);
    if (iVar2 == 0) {
      if (*(int *)(unaff_r7 + 0x80) == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x80) + 5);
      }
      pcVar8 = (char *)(unaff_r7 + 0x28);
      func_0x0c4349c0(pcVar8,0,4);
      *(undefined1 *)(unaff_r7 + 0x2b) = 1;
      iVar2 = func_0x0c0a95bc(unaff_r7 + 0x80);
      if (iVar2 == 0) {
        iVar2 = unaff_r7 + 0x8c;
LAB_0c458eae:
        if (unaff_r5 != 0) {
          iVar3 = func_0x0c0a90c4(unaff_r7 + 0x80,in_r3,uVar5);
          if ((((iVar3 != 0) || (iVar3 = func_0x0c0a90c4(unaff_r7 + 0x80,pcVar8,4), iVar3 != 0)) ||
              (iVar3 = func_0x0c0a9670(unaff_r7 + 0x80,unaff_r7 + 0x10c), iVar3 != 0)) ||
             (iVar3 = func_0x0c0a90e0(unaff_r7 + 0x80), iVar3 != 0)) goto LAB_0c458eb4;
          func_0x0c4349f0(unaff_r7 + 0xcc,unaff_r7 + 0x10c,uVar7);
          for (uVar6 = 1; uVar6 < *(uint *)(unaff_r7 + 4); uVar6 = uVar6 + 1) {
            iVar3 = func_0x0c0a90c4(unaff_r7 + 0x80,unaff_r7 + 0xcc,uVar7);
            if (((iVar3 != 0) ||
                (iVar3 = func_0x0c0a9670(unaff_r7 + 0x80,unaff_r7 + 0xcc), iVar3 != 0)) ||
               (iVar3 = func_0x0c0a90e0(unaff_r7 + 0x80), iVar3 != 0)) goto LAB_0c458eb4;
            func_0x0c0a7b60(unaff_r7 + 0x10c,unaff_r7 + 0x10c,unaff_r7 + 0xcc,uVar7);
          }
          uVar6 = uVar7;
          if (unaff_r5 <= uVar7) {
            uVar6 = unaff_r5;
          }
          func_0x0c4349f0(iVar2,unaff_r7 + 0x10c,uVar6);
          unaff_r5 = unaff_r5 - uVar6;
          iVar2 = iVar2 + uVar6;
          pcVar4 = (char *)(unaff_r7 + 0x2c);
          do {
            pcVar4 = pcVar4 + -1;
            cVar1 = *pcVar4;
            *pcVar4 = cVar1 + '\x01';
            if ((char)(cVar1 + '\x01') != '\0') break;
          } while (pcVar8 != pcVar4);
          goto LAB_0c458eae;
        }
        iVar3 = 0;
LAB_0c458eb4:
        *(int *)(unaff_r7 + 4) = iVar3;
        func_0x0c0a64b0(unaff_r7 + 0x10c,0x40);
        func_0x0c0a64b0(unaff_r7 + 0xcc,0x40);
        iVar2 = *(int *)(unaff_r7 + 4);
      }
    }
    *(int *)(unaff_r7 + 4) = iVar2;
    func_0x0c0a6b70(unaff_r7 + 0x80);
    iVar2 = *(int *)(unaff_r7 + 4);
    if (((iVar2 == 0) && (iVar2 = func_0x0c0af518(unaff_r7 + 0x14c), iVar2 == 0)) &&
       ((iVar2 = func_0x0c0af560(unaff_r7 + 0x14c,unaff_r7 + 0x8c,*(int *)(unaff_r7 + 8) << 3,0),
        iVar2 == 0 &&
        (iVar2 = func_0x0c0b0d70(unaff_r7 + 0x14c,unaff_r7 + 0xac,*(undefined4 *)(unaff_r7 + 0x6c)),
        iVar2 != 0)))) {
      iVar2 = -0x2e00;
    }
  }
  *(int *)(unaff_r7 + 0xc) = iVar2;
  func_0x0c0af4ea(unaff_r7 + 0x14c);
  iVar2 = *(int *)(unaff_r7 + 0xc);
  if (iVar2 == 0) {
    iVar2 = func_0x0c4588d8();
  }
  else if (iVar2 == -0x2e00) {
    iVar2 = -0x3b80;
  }
  return iVar2;
}


