// FUN_0c77df08 @ 0xc77df08  (thumb)

void FUN_0c77df08(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined4 uVar6;
  
  if ((piRam2013c488 != (int *)0x0) && (*(char *)(param_4 + 0xe) == '\x01')) {
    uVar5 = param_3 & 0xff;
    FUN_0c72a0f0(0x2cc83c54,uVar5,param_3,1,param_4);
    iVar3 = *(int *)(*piRam2013c488 + 0x28);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      do {
        if (((*(uint *)(iVar3 + 8) & 0xff00) == 0x300) &&
           (iVar2 = FUN_0c73f378(iVar3,param_4), iVar2 != 0)) {
          FUN_0c72a0f0(0x2cc83cbc,iVar3);
          iVar2 = FUN_0c77bafc(param_4,4);
          FUN_0c72a0f0(0x2cc83cd8,iVar2);
          if (uVar5 == 0xc9) {
            *(short *)(iVar3 + 0x14) = *(short *)(param_4 + 8) + -3;
            goto LAB_0c77df7c;
          }
          if (uVar5 != 0xca) goto LAB_0c77dfae;
          sVar1 = *(short *)(iVar3 + 0xe);
          *(undefined2 *)(iVar3 + 0x12) = 0;
          if (sVar1 == 1) {
            uVar6 = 2;
            uVar4 = 5;
          }
          else if (sVar1 == 3) {
            uVar6 = 2;
            uVar4 = 3;
          }
          else {
            if (sVar1 == 0) goto LAB_0c77e022;
            uVar6 = 3;
            uVar4 = 4;
          }
          FUN_0c77de68(iVar3);
          FUN_0c77ecbc(iVar3);
          *(undefined2 *)(iVar3 + 0xe) = 0;
          FUN_0c77c2d8(uVar6,iVar3,*(undefined4 *)(iVar3 + 8),uVar4);
          FUN_0c77c104(iVar3);
          goto LAB_0c77e022;
        }
        iVar3 = *(int *)(iVar3 + -4);
      } while (iVar3 != 0);
    }
    FUN_0c72a0f0(0x2cc83cbc,iVar3);
    iVar2 = FUN_0c77bafc(param_4,4);
    FUN_0c72a0f0(0x2cc83cd8,iVar2);
    if (uVar5 == 0xc9) {
LAB_0c77df7c:
      if (iVar2 != 0) {
        *(short *)(iVar2 + 0x14) = *(short *)(param_4 + 8) + -3;
      }
    }
    else if (uVar5 == 0xca) {
LAB_0c77e022:
      if (iVar2 != 0) {
        sVar1 = *(short *)(iVar2 + 0xe);
        *(undefined2 *)(iVar2 + 0x12) = 0;
        if (sVar1 == 1) {
          uVar6 = 2;
          uVar4 = 5;
        }
        else if (sVar1 == 3) {
          uVar6 = 2;
          uVar4 = 3;
        }
        else {
          if (sVar1 == 0) goto LAB_0c77df1c;
          uVar6 = 3;
          uVar4 = 4;
        }
        FUN_0c77de68(iVar2);
        FUN_0c77ecbc(iVar2);
        *(undefined2 *)(iVar2 + 0xe) = 0;
        FUN_0c77c2d8(uVar6,iVar2,*(undefined4 *)(iVar2 + 8),uVar4);
        FUN_0c77c104(iVar2);
      }
    }
    else {
LAB_0c77dfae:
      if ((uVar5 == 200) && (iVar2 != 0)) {
        *(ushort *)(iVar2 + 0x16) = (ushort)(((uint)*(ushort *)(iVar2 + 0x16) << 0x11) >> 0x11);
        FUN_0c72a0f0(0x2cc83c80);
        if (((*(ushort *)(iVar2 + 0x16) & 0x7fff) != 0) && (iVar3 = FUN_0c77c09c(iVar2), iVar3 != 0)
           ) {
          FUN_0c77ebd0();
        }
      }
    }
  }
LAB_0c77df1c:
  status_init(param_4);
  return;
}


