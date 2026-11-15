//  @ 0xc31e86c  (thumb)

void FUN_0c31e86c(void)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int in_r3;
  char *unaff_r4;
  undefined4 *unaff_r6;
  int iVar6;
  
  if (in_r3 == 3) {
    if ((unaff_r4[9] == '\x01') && (iVar6 = func_0x0c322c28(0x6c), iVar6 != 1)) {
      puVar4 = (undefined4 *)func_0x0c071170(0xc);
      uVar5 = 0x81170409;
      *puVar4 = unaff_r4;
      if (iVar6 == 3) {
        uVar5 = 0x8117040a;
      }
      puVar4[2] = uVar5;
      *(undefined1 *)(puVar4 + 1) = 2;
      func_0x0c30ef08(uRam200d4e84,&UNK_0c394fd9,&UNK_0c394fd9,puVar4);
    }
    else {
      func_0x0c070790();
    }
    unaff_r4 = (char *)0x0;
  }
  else if ((in_r3 == 6) && (*unaff_r4 == '\0')) {
    sVar1 = func_0x0c434888(unaff_r4 + 7);
    uVar2 = sVar1 + 1;
    if (0xf8 < uVar2) {
      unaff_r4[0xfe] = '\0';
      uVar2 = 0xf8;
    }
    func_0x0c322c28(6);
    for (iVar6 = **(int **)*unaff_r6; iVar6 != 0; iVar6 = *(int *)(iVar6 + -4)) {
      iVar3 = func_0x0c06674e(iVar6 + 4,unaff_r4 + 1,6);
      if (iVar3 == 0) {
        func_0x0c322f88(iVar6,unaff_r4 + 7,uVar2);
        break;
      }
    }
  }
  func_0x0c070790(unaff_r4);
  return;
}


