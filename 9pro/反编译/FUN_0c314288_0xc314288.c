//  @ 0xc314288  (thumb)

char FUN_0c314288(int param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  
  if (param_2 == 1) {
    FUN_0c30ec40(param_1 + 0xc);
    uVar6 = *(uint *)(param_1 + 0x8c) & 0xffe7ffff;
    if ((int)(*(uint *)(param_1 + 0x8c) << 0x1a) < 0) {
      *(uint *)(param_1 + 0x8c) = uVar6;
      return '\x01';
    }
    *(uint *)(param_1 + 0x8c) = uVar6 | 0x20;
    iVar3 = func_0x0c071170(6);
    iVar2 = param_1 + 100;
    iVar4 = func_0x0c42872c(iVar2,6);
    if (iVar4 == 0) {
      *(byte *)(param_1 + 0x69) = *(byte *)(param_1 + 0x69) | 0xc0;
      iVar4 = iVar3;
    }
    else {
      FUN_0c30eb8c(iVar3,6);
      *(byte *)(iVar3 + 5) = *(byte *)(iVar3 + 5) | 0xc0;
      iVar4 = iVar2;
      iVar2 = iVar3;
    }
    func_0x0c4349f0(iVar4,iVar2,6);
    *(undefined1 *)(param_1 + 0x6a) = 1;
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x8c);
    if ((uVar6 & 0x800000) != 0) {
      return '\x01';
    }
    if (param_2 == 4) {
      FUN_0c30ec40(param_1 + 0xc);
      cVar1 = *(char *)(param_1 + 0x6a);
      if (cVar1 != '\0') {
        cVar1 = '\x01';
      }
      *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xffe7ffff;
      return cVar1;
    }
    if (param_2 == 3) {
      if (((int)(uVar6 << 0xb) < 0) && (param_4 == 0)) {
        return '\x01';
      }
      *(uint *)(param_1 + 0x8c) = uVar6 & 0xfff7ffff | 0x100000;
      iVar3 = func_0x0c071170(6);
      FUN_0c30eb8c(iVar3,6);
      *(byte *)(iVar3 + 5) = *(byte *)(iVar3 + 5) & 0x3f;
      func_0x0c46a630(param_1,900000,1,6,1);
      *(undefined1 *)(param_1 + 0x72) = 1;
      func_0x0c4349f0(param_1 + 0x6c,iVar3,6);
      goto LAB_0c3143d4;
    }
    if ((int)(uVar6 << 0xc) < 0) {
      if (param_4 == 0) {
        func_0x0c46a630(param_1,900000,0,5,1);
        return '\x01';
      }
      iVar2 = FUN_0c310aa0(param_1,0,0xc2);
      iVar3 = 0;
      if (iVar2 == 0) goto LAB_0c3142e2;
    }
    else {
LAB_0c3142e2:
      *(uint *)(param_1 + 0x8c) = uVar6 & 0xffefffff | 0x80000;
      iVar3 = func_0x0c071170(6);
      func_0x0c33542c();
      *(undefined1 *)(param_1 + 0x72) = 1;
      func_0x0c4349f0(param_1 + 0x6c,iVar3,6);
    }
    func_0x0c46a630(param_1,900000,1,5,1);
  }
  if (iVar3 == 0) {
    return '\x01';
  }
LAB_0c3143d4:
  FUN_0c314230(param_1);
  uVar5 = FUN_0c310e10(iVar3,0,0x8a7e005);
  FUN_0c312aa4(param_1,uVar5);
  return '\x01';
}


