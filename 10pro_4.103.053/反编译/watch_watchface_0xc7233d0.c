// watch_watchface @ 0xc7233d0  (thumb)

int watch_watchface(int param_1,undefined4 param_2)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = *(int *)(param_1 + 0xc);
  if ((((iVar8 != 0) && (*(char *)(iVar8 + 0x26) != '\0')) &&
      (param_1 = func_0x0c596428(param_2), param_1 != 0)) &&
     ((*(char *)(iVar8 + 0x26) != '\0' && (*(char *)(iVar8 + 0x27) == '\0')))) {
    if (*(int *)(iVar8 + 0xc) != 0) {
      func_0x0c597748();
      *(undefined4 *)(iVar8 + 0xc) = 0;
    }
    *(undefined1 *)(iVar8 + 0x27) = 1;
    uVar3 = func_0x0c595bb0(*(undefined4 *)(iVar8 + 4));
    FUN_0c909258();
    func_0x0c5964b8(*(undefined4 *)(iVar8 + 4),0x10);
    uVar4 = func_0x0c596de8(*(undefined4 *)(iVar8 + 4));
    uVar5 = func_0x0c596fa0(*(undefined4 *)(iVar8 + 4));
    func_0x0c596248(uVar3,uVar4,uVar5);
    *(undefined4 *)(iVar8 + 0xc) = uVar3;
    iVar6 = FUN_0c87e950(uVar3);
    func_0x0c597290(iVar6,9,0);
    FUN_0c87e98c(iVar6,0x200de8d0,1);
    FUN_0c87ec34(iVar6,&UNK_0c7237c1,iVar8);
    if ((*(byte *)(iVar6 + 0x90) & 1) == 0) {
      iVar8 = *(int *)(iVar6 + 0x68);
      if ((iVar8 == 0) || (*(short *)(iVar6 + 100) == 0)) {
        FUN_0ca4ef40(6,0,0x2ccc1814,0x2ccc173c,0x2cdfa3b0);
        return 0;
      }
      *(ushort *)(iVar6 + 0x7c) = *(byte *)(iVar6 + 0x90) & 1;
      if ((int)((uint)*(byte *)(iVar8 + 0x28) << 0x1f) < 0) {
        uVar2 = *(ushort *)(iVar8 + 10);
      }
      else {
        uVar2 = *(ushort *)(iVar8 + 8);
      }
      *(undefined2 *)(iVar6 + 0x76) = 0;
      *(uint *)(iVar6 + 0x80) = (uint)uVar2;
      *(undefined4 *)(iVar6 + 0x84) = 0;
      uVar3 = func_0x0c596bc8();
      *(undefined4 *)(iVar6 + 0x88) = uVar3;
      *(undefined4 *)(iVar6 + 0x8c) = 0;
      *(byte *)(iVar6 + 0x90) = *(byte *)(iVar6 + 0x90) & 0xfd;
      if (*(short *)(iVar6 + 100) != 0) {
        iVar8 = 0;
        uVar2 = 0;
        do {
          uVar2 = uVar2 + 1;
          iVar7 = *(int *)(iVar6 + 0x68) + iVar8;
          *(byte *)(iVar7 + 0x28) = *(byte *)(iVar7 + 0x28) & 0xfd;
          iVar7 = *(int *)(iVar6 + 0x68) + iVar8;
          iVar8 = iVar8 + 0x2c;
          *(byte *)(iVar7 + 0x28) = *(byte *)(iVar7 + 0x28) & 0xfb;
        } while (uVar2 < *(ushort *)(iVar6 + 100));
      }
      *(undefined4 *)(iVar6 + 0x94) = 0;
      *(undefined4 *)(iVar6 + 0x98) = 0;
      uVar3 = func_0x0c596ed8(&UNK_0c87e7c9,
                              *(undefined2 *)
                               ((uint)*(ushort *)(iVar6 + 0x7c) * 0x2c + *(int *)(iVar6 + 0x68) +
                               0xc),iVar6);
      *(undefined4 *)(iVar6 + 0x78) = uVar3;
      *(byte *)(iVar6 + 0x90) = *(byte *)(iVar6 + 0x90) | 1;
      bVar1 = *(byte *)(*(int *)(iVar6 + 0x68) + 0x28);
      *(byte *)(*(int *)(iVar6 + 0x68) + 0x28) = bVar1 & 0xfb | (byte)((bVar1 & 1) << 2);
    }
    else {
      FUN_0ca4ef40(6,0,0x2ccc17fc,0x2ccc173c,0x2cdfa3b0);
    }
    return 1;
  }
  return param_1;
}


