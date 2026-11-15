//  @ 0xc32d744  (thumb)

void FUN_0c32d744(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  char cVar5;
  int unaff_r5;
  undefined2 *unaff_r6;
  undefined2 *unaff_r8;
  int unaff_r10;
  uint unaff_r11;
  uint uVar6;
  
  if ((unaff_r11 & 8) == 0) {
    iVar2 = func_0x0c30e954(0x14);
    if ((int)((uint)(ushort)unaff_r8[1] << 0x1c) < 0) {
      iVar4 = func_0x0c06674e(unaff_r8 + 3,0x2c6f7ffc,0xc);
      if (iVar4 == 0) {
        iVar4 = func_0x0c06674e(unaff_r8 + 10,0x2c6f800a,2);
        if (iVar4 == 0) {
          uVar6 = (uint)(ushort)unaff_r8[9];
        }
        else {
          uVar6 = 0;
        }
      }
      else {
        uVar6 = 0;
      }
    }
    else {
      uVar6 = (uint)(ushort)unaff_r8[3];
    }
    cVar5 = '\0';
    *(uint *)(iVar2 + 0x10) = uVar6;
  }
  else {
    iVar2 = func_0x0c30e954(0x20);
    func_0x0c4349f0(iVar2 + 0xd,unaff_r8 + 3,0x10);
    cVar5 = '\f';
  }
  *(int *)(unaff_r5 + 0x2c) = iVar2;
  *(undefined2 *)(iVar2 + 8) = *unaff_r8;
  uVar1 = unaff_r8[2];
  *(char *)(iVar2 + 0xc) = cVar5 + '\x04';
  *(undefined2 *)(iVar2 + 10) = uVar1;
  uVar6 = *(ushort *)(unaff_r10 + 2) & 8;
  if ((*(ushort *)(unaff_r10 + 2) & 8) == 0) {
    puVar3 = (undefined2 *)func_0x0c30e954(0xc);
    if ((int)((uint)*(ushort *)(unaff_r10 + 2) << 0x1c) < 0) {
      iVar4 = func_0x0c06674e(unaff_r10 + 7,0x2c6f7ffc,0xc);
      if (iVar4 == 0) {
        iVar4 = func_0x0c06674e(unaff_r10 + 0x15,0x2c6f800a,2);
        if (iVar4 == 0) {
          uVar6 = (uint)*(ushort *)(unaff_r10 + 0x13);
        }
        else {
          uVar6 = 0;
        }
      }
    }
    else {
      uVar6 = (uint)*(ushort *)(unaff_r10 + 7);
    }
    cVar5 = '\0';
    *(uint *)(puVar3 + 4) = uVar6;
  }
  else {
    puVar3 = (undefined2 *)func_0x0c30e954(0x16);
    func_0x0c4349f0((int)puVar3 + 5,unaff_r10 + 7,0x10);
    cVar5 = '\f';
  }
  *puVar3 = *unaff_r6;
  puVar3[1] = *(undefined2 *)(unaff_r10 + 4);
  *(char *)(puVar3 + 2) = cVar5 + '\x04';
  func_0x0c30e976(iVar2,puVar3);
  *(short *)(unaff_r5 + 0x10) = *(short *)(unaff_r5 + 0x10) + 1;
  if (*(int *)(unaff_r5 + 0x20) == 0) {
    *(undefined2 **)(unaff_r5 + 0x20) = unaff_r6;
  }
  return;
}


