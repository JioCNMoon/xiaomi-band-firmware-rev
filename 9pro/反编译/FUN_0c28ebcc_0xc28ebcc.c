//  @ 0xc28ebcc  (thumb)

void FUN_0c28ebcc(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 uVar5;
  int unaff_r6;
  undefined4 *unaff_r7;
  
  if (((*(char *)(unaff_r4 + 0xf) != '\0') && (0 < *(int *)(param_4 + 0xa8))) &&
     (*(int *)(param_4 + 0xac) != 0)) {
    *unaff_r7 = 0;
    unaff_r7[1] = 0;
    if (unaff_r6 == 0) {
      iVar2 = func_0x0c42d1a4(unaff_r7 + 1);
      iVar3 = FUN_0c28b180();
      *(int *)(unaff_r4 + 4) = iVar3;
      *(undefined1 *)(iVar3 + 0x44) = 0;
      func_0x0c1baf42(*(undefined4 *)(unaff_r4 + 4));
      FUN_0c28b284(*(undefined4 *)(unaff_r4 + 4),iVar2,unaff_r7[1]);
      fromCharCode(*(undefined4 *)(unaff_r4 + 4),*unaff_r7);
      if (iVar2 != 0) {
        func_0x0c070790(iVar2);
      }
    }
    else {
      uVar4 = *(undefined4 *)(param_4 + 0xa0);
      uVar5 = *(undefined4 *)(param_4 + 0xa4);
      *unaff_r7 = 0xffffffff;
      cVar1 = *(char *)(param_1 + 0x14);
      unaff_r7[1] = uVar4;
      if (cVar1 != '\0') {
        uVar4 = FUN_0c28eb58(*(undefined4 *)(param_1 + 0x18),uVar5);
        *unaff_r7 = uVar4;
      }
      iVar2 = FUN_0c28b180();
      *(int *)(unaff_r4 + 4) = iVar2;
      *(undefined1 *)(iVar2 + 0x44) = 1;
      func_0x0c1baf42(*(undefined4 *)(unaff_r4 + 4),0);
      FUN_0c28b284(*(undefined4 *)(unaff_r4 + 4),uVar5,unaff_r7[1]);
      fromCharCode(*(undefined4 *)(unaff_r4 + 4),*unaff_r7);
    }
    if (*(int *)(unaff_r4 + 4) != 0) {
      *(undefined2 *)(*(int *)(unaff_r4 + 4) + 0x2a) = 0xf0;
    }
    if ((*(char *)(iRam200ce858 + 0xc) == '\x06') || (*(char *)(iRam200ce858 + 0xc) == '\x01')) {
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
    FUN_0c28a9e0(uVar4);
  }
  return;
}


