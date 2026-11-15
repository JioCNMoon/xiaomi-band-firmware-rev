//  @ 0xc28ebb4  (thumb)

void FUN_0c28ebb4(int param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  undefined4 uVar5;
  undefined4 *unaff_r7;
  
  iVar4 = *(int *)(param_4 + 0x14);
  if (iVar4 != 0) {
    cVar1 = *(char *)(param_2 + 0x14);
    if ((((cVar1 != '\0') && (0 < *(int *)(iVar4 + 0xa0))) && (*(int *)(iVar4 + 0xa4) != 0)) ||
       (((*(char *)(unaff_r4 + 0xf) != '\0' && (0 < *(int *)(iVar4 + 0xa8))) &&
        (*(int *)(iVar4 + 0xac) != 0)))) {
      *unaff_r7 = 0;
      unaff_r7[1] = 0;
      if (cVar1 == '\0') {
        iVar4 = func_0x0c42d1a4(unaff_r7 + 1);
        iVar2 = FUN_0c28b180();
        *(int *)(unaff_r4 + 4) = iVar2;
        *(undefined1 *)(iVar2 + 0x44) = 0;
        func_0x0c1baf42(*(undefined4 *)(unaff_r4 + 4),0,0);
        FUN_0c28b284(*(undefined4 *)(unaff_r4 + 4),iVar4,unaff_r7[1]);
        fromCharCode(*(undefined4 *)(unaff_r4 + 4),*unaff_r7);
        if (iVar4 != 0) {
          func_0x0c070790(iVar4);
        }
      }
      else {
        uVar3 = *(undefined4 *)(iVar4 + 0xa0);
        uVar5 = *(undefined4 *)(iVar4 + 0xa4);
        *unaff_r7 = 0xffffffff;
        cVar1 = *(char *)(param_1 + 0x14);
        unaff_r7[1] = uVar3;
        if (cVar1 != '\0') {
          uVar3 = FUN_0c28eb58(*(undefined4 *)(param_1 + 0x18),uVar5);
          *unaff_r7 = uVar3;
        }
        iVar4 = FUN_0c28b180();
        *(int *)(unaff_r4 + 4) = iVar4;
        *(undefined1 *)(iVar4 + 0x44) = 1;
        func_0x0c1baf42(*(undefined4 *)(unaff_r4 + 4),0);
        FUN_0c28b284(*(undefined4 *)(unaff_r4 + 4),uVar5,unaff_r7[1]);
        fromCharCode(*(undefined4 *)(unaff_r4 + 4),*unaff_r7);
      }
      if (*(int *)(unaff_r4 + 4) != 0) {
        *(undefined2 *)(*(int *)(unaff_r4 + 4) + 0x2a) = 0xf0;
      }
      if ((*(char *)(iRam200ce858 + 0xc) == '\x06') || (*(char *)(iRam200ce858 + 0xc) == '\x01')) {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
      FUN_0c28a9e0(uVar3);
    }
  }
  return;
}


