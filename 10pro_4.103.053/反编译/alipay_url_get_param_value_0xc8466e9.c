// alipay_url_get_param_value @ 0xc8466e9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alipay_url_get_param_value(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  short *psStack_9c;
  undefined1 auStack_98 [105];
  char cStack_2f;
  
  piVar1 = _DAT_0c846848;
  iVar6 = *_DAT_0c846848;
  if (((iVar6 == 0) || (iVar4 = *_DAT_0c84684c, iVar4 == 0)) || (*_DAT_0c846850 == '\0')) {
    return;
  }
  iVar8 = *(int *)(iVar4 + 8);
  iVar9 = iVar4 + 4;
  *_DAT_0c846854 = 0;
  if (iVar8 != 0) {
    uVar2 = func_0x0ca41974(_DAT_0c846858);
    func_0x0c5f97ec(iVar8,uVar2);
    iVar6 = *piVar1;
  }
  if (*(int *)(iVar6 + 0x34) != 0) {
    func_0x0c595e30(auStack_98,*(int *)(iVar6 + 0x34),0x70);
    if (*(undefined4 **)(iVar6 + 0x38) == (undefined4 *)0x0) {
      psStack_9c = (short *)0x0;
    }
    else {
      psStack_9c = (short *)**(undefined4 **)(iVar6 + 0x38);
    }
    if (cStack_2f != '\0') {
      if (psStack_9c == (short *)0x0) {
        return;
      }
      uVar10 = (uint)*(byte *)(psStack_9c + 200);
      if (uVar10 == 0) {
        return;
      }
      func_0x0ca4ef40(6,0,_DAT_0c846864,_DAT_0c846860,_DAT_0c84685c,uVar10);
      uVar2 = _DAT_0c84687c;
      uVar7 = 0;
      iVar6 = iVar4;
      do {
        if ((int)uVar7 < (int)uVar10) {
          func_0x0c5964b8(*(undefined4 *)(iVar6 + 0xc),1);
          func_0x0c5973b8(*(undefined4 *)(iVar6 + 0x10),uVar2,(int)*psStack_9c,_DAT_0c846868);
          if (uVar7 == 0) {
            uVar5 = *(undefined4 *)(iVar4 + 0x14);
            uVar3 = func_0x0ca41974(*_DAT_0c846870);
            func_0x0c5973b8(uVar5,_DAT_0c846874,uVar3);
          }
          else {
            func_0x0c5973b8(*(undefined4 *)(iVar6 + 0x14),_DAT_0c84686c,psStack_9c[1]);
          }
          func_0x0c5963e8(*(undefined4 *)(iVar6 + 0x18),*(undefined4 *)(psStack_9c + 6));
          func_0x0c846614(iVar9,uVar7 & 0xff);
          func_0x0c8748bc(*(undefined4 *)(iVar6 + 0xc));
        }
        else {
          func_0x0c596cf0();
        }
        uVar7 = uVar7 + 1;
        iVar6 = iVar6 + 0x10;
        psStack_9c = psStack_9c + 8;
      } while (uVar7 != 0x19);
      return;
    }
  }
  uVar5 = _DAT_0c846884;
  uVar3 = _DAT_0c846880;
  uVar2 = _DAT_0c846874;
  uVar10 = 0;
  do {
    func_0x0c5964b8(*(undefined4 *)(iVar4 + 0xc),1);
    func_0x0c5963e8(*(undefined4 *)(iVar4 + 0x18),uVar3);
    func_0x0c5973b8(*(undefined4 *)(iVar4 + 0x14),uVar2,uVar5);
    func_0x0c5973b8(*(undefined4 *)(iVar4 + 0x10),uVar2,_DAT_0c846878);
    func_0x0c846614(iVar9,uVar10 & 0xff);
    uVar10 = uVar10 + 1;
    func_0x0c8748bc(*(undefined4 *)(iVar4 + 0xc));
    iVar4 = iVar4 + 0x10;
  } while (uVar10 != 0x19);
  return;
}


