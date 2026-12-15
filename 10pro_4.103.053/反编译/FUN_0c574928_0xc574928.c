// FUN_0c574928 @ 0xc574928  (thumb)

int FUN_0c574928(int param_1,int *param_2)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  ushort uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  cVar1 = (char)param_2[6];
  iVar4 = param_1;
  if ((cVar1 != '\0') &&
     ((iVar7 = *param_2, *(int *)(param_1 + 0x68) != iVar7 || (*(char *)(param_1 + 0x67) != cVar1)))
     ) {
    cVar2 = *(char *)(param_1 + 0xe);
    iVar4 = FUN_0c570828(param_1,param_2,iVar7,0);
    if (iVar4 == 0) {
      iVar4 = FUN_0ca4ef40(4,0,0x2cc32ae8,0x2cc32858,iVar7,cVar1);
    }
    else {
      FUN_0c5746a0(param_1,iVar7,cVar1,cVar2 == '\x02');
      uVar5 = uRam201041ae;
      if (uRam201041ae == 0) {
        uVar5 = 0xb4;
      }
      uVar6 = *(undefined4 *)(param_1 + 0x68);
      *(ushort *)(param_1 + 0xcec) =
           (ushort)((*(ushort *)(param_1 + 0x66) & 0xff) << 8) | *(ushort *)(param_1 + 0x66) >> 8;
      *(undefined4 *)(param_1 + 0xce0) = uVar6;
      *(undefined4 *)(param_1 + 0xce4) = uVar6;
      *(undefined4 *)(param_1 + 0xce8) = uVar6;
      *(undefined1 *)(param_1 + 0xcee) = *(undefined1 *)(param_1 + 0x65);
      iVar4 = FUN_0c917d8c(*(undefined1 *)(param_1 + 0x67),uVar5 & 0xff);
      iVar7 = *(int *)(param_1 + 0x10);
      *(char *)(param_1 + 0xcef) = (char)iVar4;
      if ((-1 < iVar7) && (cVar2 == '\x02')) {
        iVar4 = FUN_0ca2a76c(iVar7,param_1 + 0xce0,uRam2ce06860,iVar7,unaff_r7,in_lr);
        if (-1 < iVar4) {
          return iVar4;
        }
        piVar3 = (int *)FUN_0ca40254();
        return -*piVar3;
      }
    }
  }
  return iVar4;
}


