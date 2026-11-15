// start_poll @ 0xc3de278  (thumb)

void start_poll(int param_1,uint param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_428;
  undefined1 auStack_424 [1024];
  
  iVar4 = *(int *)(param_1 + 0x58);
  for (iVar3 = 0; iVar3 < (int)(uint)*(byte *)(param_1 + 0x4c); iVar3 = iVar3 + 1) {
    if ((param_2 & 0xffff) == *(uint *)(*(int *)(param_1 + 0x50) + iVar3 * 4)) {
      iVar2 = *(int *)(param_1 + 0x54);
      iVar5 = iVar2 + iVar3 * 8;
      if (param_4 == '\0') {
        *(undefined1 *)(iVar2 + iVar3 * 8) = 0;
        *(undefined4 *)(iVar5 + 4) = param_3;
      }
      else if (param_4 == '\x01') {
        *(undefined1 *)(iVar2 + iVar3 * 8) = 1;
        if (*(int *)(iVar5 + 4) != 0) {
          func_0x0c070790();
          *(undefined4 *)(iVar5 + 4) = 0;
        }
        iVar2 = func_0x0c434888(param_3);
        iVar2 = func_0x0c07110c(iVar2 + 1);
        *(int *)(iVar5 + 4) = iVar2;
        if (iVar2 == 0) {
          func_0x0c06b0e8(3,0x2c755ea6,0x2c69dc67,0x2c758e37);
        }
        else {
          uVar1 = func_0x0c434888(param_3);
          func_0x0c4349f0(iVar2,param_3,uVar1);
        }
      }
    }
  }
  if (*(char *)(iVar4 + 0x20) == '\0') {
    iVar3 = *(int *)(iVar4 + 0x40);
  }
  else {
    uVar1 = func_0x0c2e6b0c();
    iVar3 = goto_page_no_check_stacktop(*(undefined4 *)(iVar4 + 0x40),uVar1);
  }
  if (iVar3 == 0) {
    func_0x0c06b0e8(3,0x2c755ec7,0x2c69dc67,0x2c758e37);
  }
  else {
    uStack_428 = 0;
    func_0x0c4349c0(auStack_424,0,0x3fc);
    if (*(char *)(param_1 + 0x4c) == '\0') {
      func_0x0c068350(&uStack_428,0x400,0x2c64bb12,iVar3);
    }
    else {
      func_0x0c3d1520(&uStack_428,0x400,iVar3,*(char *)(param_1 + 0x4c),
                      *(undefined4 *)(param_1 + 0x54));
    }
    FUN_0c3daf74(param_1,&uStack_428);
  }
  return;
}


