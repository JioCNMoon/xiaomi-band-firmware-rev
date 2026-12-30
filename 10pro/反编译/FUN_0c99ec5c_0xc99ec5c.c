// FUN_0c99ec5c @ 0xc99ec5c  (thumb)

void FUN_0c99ec5c(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  iVar2 = func_0x0ca00358(0x2cdba314);
  if (iVar2 == 1) {
    iVar2 = func_0x0ca01068(param_2);
    iVar3 = func_0x0ca013c8(param_2);
    if (iVar2 == 0xc) {
      if (*(char *)(iVar3 + 0x5c) == '\0') {
        uVar7 = func_0x0ca00400();
        *(undefined4 *)(iVar3 + 0x60) = uVar7;
        *(undefined1 *)(iVar3 + 0x5c) = 1;
        if (*(int *)(iVar3 + 0x34) == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = func_0x0ca00438(*(int *)(iVar3 + 0x34));
          iVar2 = iVar2 >> 1;
        }
        iVar4 = *(int *)(iVar3 + 0x38);
        if (iVar4 != 0) {
          iVar4 = func_0x0ca00438();
          iVar4 = iVar4 >> 1;
        }
        *(int *)(iVar3 + 0x48) = *(int *)(iVar3 + 0x40) + iVar2 + iVar4;
      }
      func_0x0ca00400(iVar3);
      if (*(int *)(iVar3 + 0x34) != 0) {
        uVar7 = *(undefined4 *)(iVar3 + 0x48);
        iVar5 = *(int *)(*(int *)(iVar3 + 0x34) + 0x1c);
        iVar2 = func_0x0ca00438();
        iVar6 = *(int *)(iVar3 + 0x1c);
        iVar4 = func_0x0ca00438(iVar3);
        iVar2 = (iVar5 + (iVar2 >> 1)) - (iVar6 + (iVar4 >> 1));
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        uVar1 = func_0x0ca00de8(iVar2,uVar7,0,0x7f,0xff);
        func_0x0ca000e0(*(undefined4 *)(iVar3 + 0x34),uVar1,0);
      }
      if (*(int *)(iVar3 + 0x38) != 0) {
        uVar7 = *(undefined4 *)(iVar3 + 0x48);
        iVar5 = *(int *)(*(int *)(iVar3 + 0x38) + 0x1c);
        iVar2 = func_0x0ca00438();
        iVar6 = *(int *)(iVar3 + 0x1c);
        iVar4 = func_0x0ca00438(iVar3);
        iVar2 = (iVar5 + (iVar2 >> 1)) - (iVar6 + (iVar4 >> 1));
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        uVar1 = func_0x0ca00de8(iVar2,uVar7,0,0x7f,0xff);
        func_0x0ca000e0(*(undefined4 *)(iVar3 + 0x38),uVar1,0);
      }
    }
    else if (iVar2 == 0xb) {
      FUN_0c99eba4();
    }
  }
  return;
}


