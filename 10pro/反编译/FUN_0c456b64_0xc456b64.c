// FUN_0c456b64 @ 0xc456b64  (FUN_0c3a2658)

void FUN_0c456b64(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *param_1;
  iVar5 = param_1[7];
  iVar1 = func_0x0c4c8468(iVar4,0x2cce61ec,param_3,param_4,param_4);
  if (iVar1 == 0) {
    uVar3 = *(undefined4 *)(*(int *)(iVar5 + 0x18) + 0xc);
    *(undefined4 *)(*(int *)(iVar4 + 0x18) + 8) = *(undefined4 *)(*(int *)(iVar5 + 0x18) + 8);
    *(undefined4 *)(*(int *)(iVar4 + 0x18) + 0xc) = uVar3;
  }
  else {
    if (*(int *)(iVar4 + 0x44) == 0) {
      iVar1 = 0x100;
    }
    else if ((*(int *)(iVar4 + 0x18) == 0) || (*(int *)(*(int *)(iVar4 + 0x18) + 0x18) < 0x100)) {
      iVar1 = 0x7000 / *(int *)(iVar4 + 0x44);
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = (int)(short)iVar1;
        if (299 < iVar1) {
          iVar1 = 300;
        }
      }
    }
    else {
      iVar1 = FUN_0c456738(iVar4);
      iVar1 = *(int *)(iVar4 + 0x44) + iVar1 * -2;
      if (iVar1 < 1) {
        iVar1 = 300;
      }
      else {
        iVar1 = (int)(short)(0x6400 / iVar1);
        if (299 < iVar1) {
          iVar1 = 300;
        }
      }
    }
    func_0x0c4c81b8(iVar4,iVar1);
    func_0x0c4c7d88(iVar4,0xff,0);
    iVar1 = func_0x0c4c86e0(iVar4,1);
    if ((iVar1 != 0) && (iVar2 = func_0x0c4c81c0(iVar1,1), iVar2 != 0)) {
      func_0x0c4c91b0(iVar1,1);
    }
    if (*(char *)(*(int *)(iVar4 + 0x18) + 0x14) != '\0') {
      *(undefined1 *)(*(int *)(iVar4 + 0x18) + 0x11) = 1;
    }
  }
  func_0x0c4569f8(iVar4,iVar5);
  func_0x0c4c93a8();
  uVar3 = func_0x0c4c8a08();
  func_0x0c4c8d00(iVar5,uVar3);
  return;
}


