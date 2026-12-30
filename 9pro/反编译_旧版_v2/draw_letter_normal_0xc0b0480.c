// draw_letter_normal @ 0xc0b0480  (thumb)

int draw_letter_normal(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uStack_24;
  
  iVar5 = param_1[0x10];
  iVar4 = *(int *)(iVar5 + 0x214);
  iVar7 = iVar5 + 0x36c;
  if ((iVar4 == 0) || (uVar3 = *(uint *)(iVar5 + 0x218), uVar3 == 0)) {
    iVar4 = *(int *)(*param_1 + 0xa0);
    if ((iVar4 != 0) && (uVar3 = *(uint *)(*param_1 + 0xa4), uVar3 != 0)) goto LAB_0c0b055c;
    if (param_2 != 6) {
      return -0x6c00;
    }
    iVar4 = 0;
    uVar3 = 0;
  }
  else {
LAB_0c0b055c:
    if (param_2 == 5) {
      FUN_0c0a6458(iVar7,(uVar3 & 0xff) << 8 | uVar3 >> 8 & 0xff);
      if (0x422 < uVar3) {
        return -0x7100;
      }
      func_0x0c4349c0(iVar5 + 0x36e,0,uVar3);
      iVar7 = iVar5 + 0x36e + uVar3;
      goto LAB_0c0b04c8;
    }
    if (param_2 == 7) {
      *(undefined1 *)(iVar5 + 0x36c) = 0;
      iVar7 = iVar5 + 0x39e;
      *(undefined1 *)(iVar5 + 0x36d) = 0x30;
      goto LAB_0c0b04c8;
    }
    if (param_2 != 6) {
      return -0x6c00;
    }
  }
  iVar1 = func_0x0c0af7e8(iVar5 + 0x50,iVar5 + 0x36e,0x422,&uStack_24,
                          *(undefined4 *)(*param_1 + 0x20),*(undefined4 *)(*param_1 + 0x24));
  if (iVar1 != 0) {
    return iVar1;
  }
  FUN_0c0a6458(iVar7,(uStack_24 & 0xff) << 8 | uStack_24 >> 8 & 0xff);
  iVar7 = uStack_24 + 2 + iVar7;
LAB_0c0b04c8:
  uVar6 = iVar5 + 0x790;
  if (1 < (int)(uVar6 - iVar7)) {
    uVar2 = iVar7 + 2;
    FUN_0c0a6458(iVar7,(uVar3 & 0xff) << 8 | uVar3 >> 8 & 0xff);
    if ((uVar2 <= uVar6) && (uVar3 <= uVar6 - uVar2)) {
      func_0x0c4349f0(uVar2,iVar4,uVar3);
      *(uint *)(param_1[0x10] + 0x790) = (uVar2 + uVar3) - (param_1[0x10] + 0x36c);
      return 0;
    }
  }
  return -0x7100;
}


