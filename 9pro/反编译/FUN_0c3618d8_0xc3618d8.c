// FUN_0c3618d8 @ 0xc3618d8  (thumb)

int FUN_0c3618d8(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  
  if (param_1 == 0) {
    iVar3 = 0;
  }
  else if (*(char *)(param_3 + 4) == '\0') {
    FUN_0c35e5e0(3,0x2c70d47b,0x2c70d46e,0xa7);
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0c4916d8(0x28);
    *(undefined4 *)(iVar3 + 8) = unaff_r6;
    *(undefined4 *)(iVar3 + 0xc) = unaff_r8;
    *(undefined4 *)(iVar3 + 0x10) = 0;
    *(undefined1 *)(iVar3 + 0x20) = 0;
    cVar1 = *(char *)(unaff_r5 + 4);
    *(undefined4 *)(iVar3 + 0x18) = 0;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(int *)iVar3 = iVar3;
    *(int *)(iVar3 + 4) = iVar3;
    if (cVar1 == '\x01') {
      uVar5 = *(undefined4 *)(unaff_r5 + 0x18);
      *(undefined4 *)(iVar3 + 0x10) = 2;
      *(undefined4 *)(iVar3 + 0x18) = uVar5;
    }
    else if (cVar1 == '\x04') {
      uVar5 = *(undefined4 *)(unaff_r5 + 0x18);
      uVar4 = *(undefined4 *)(unaff_r5 + 0x1c);
      *(undefined4 *)(iVar3 + 0x10) = 4;
      *(undefined4 *)(iVar3 + 0x18) = uVar5;
      *(undefined4 *)(iVar3 + 0x1c) = uVar4;
    }
    else if (cVar1 == '\x03') {
      uVar2 = *(undefined1 *)(unaff_r5 + 0x18);
      *(undefined4 *)(iVar3 + 0x10) = 1;
      *(undefined1 *)(iVar3 + 0x18) = uVar2;
    }
    else if (cVar1 == '\x05') {
      if (*(int *)(unaff_r5 + 0x18) == 0) {
        FUN_0c35e5e0(3,0x2c70d4a0,0x2c70d46e,0xb5);
        FUN_0c469912(iVar3);
        FUN_0c4908d4(iVar3,0x28);
        iVar3 = 0;
      }
      else {
        FUN_0c361790(iVar3,*(int *)(unaff_r5 + 0x18));
      }
    }
  }
  return iVar3;
}


