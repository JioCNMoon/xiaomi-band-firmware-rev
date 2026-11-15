// pad_ver @ 0xc3b5124  (thumb)

int pad_ver(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = func_0x0c071170(0x14);
  if (iVar1 == 0) {
    uVar2 = 3;
    uVar5 = 0x2c64a7b8;
  }
  else {
    puVar3 = (undefined1 *)func_0x0c071170(0x24);
    if (puVar3 == (undefined1 *)0x0) {
      func_0x0c070790(iVar1);
      return 0;
    }
    *(undefined4 *)(puVar3 + 4) = param_3;
    *(undefined4 *)(puVar3 + 8) = param_4;
    *(undefined4 *)(puVar3 + 0x14) = 0;
    *(undefined4 *)(puVar3 + 0x18) = 0;
    *puVar3 = (char)param_2;
    *(int *)(puVar3 + 0x10) = iVar1;
    *(undefined4 *)(puVar3 + 0x1c) = 0;
    *(undefined4 *)(puVar3 + 0xc) = 0;
    *(undefined4 *)(puVar3 + 0x20) = param_1;
    *(undefined1 **)(iVar1 + 0x10) = puVar3;
    iVar4 = func_0x0c093434(param_1,iVar1,*(undefined4 *)(param_2 * 4 + 0x2c74ca58),0x2c64a7cc,
                            &UNK_0c439cd5);
    if (iVar4 != 0) {
      func_0x0c070790(iVar1);
      func_0x0c070790(puVar3);
      func_0x0c06b0e8(3,0x2c74ab23,0x2c64a7b2,0x2c74c3f9);
      return 0;
    }
    uVar2 = 6;
    uVar5 = 0x2c74ab4d;
  }
  func_0x0c06b0e8(uVar2,uVar5,0x2c64a7b2,0x2c74c3f9);
  return iVar1;
}


