// FUN_0c5749ec @ 0xc5749ec  (thumb)

int FUN_0c5749ec(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  undefined4 unaff_r7;
  undefined4 uVar6;
  undefined4 in_lr;
  
  iVar2 = param_1;
  if ((*(short *)(param_2 + 2) == 1) && (param_2[1] != 0)) {
    uVar5 = param_2[1] & 0xff;
    uVar6 = *param_2;
    if (uVar5 != 0) {
      iVar2 = FUN_0c570828(param_1,param_2,uVar6,0);
      if (iVar2 == 0) {
        iVar2 = FUN_0ca4ef40(4,0,0x2cc32ae8,0x2cc32858,uVar6,uVar5);
      }
      else {
        FUN_0c5746a0(param_1,uVar6,uVar5,1);
        uVar3 = uRam201041ae;
        if (uRam201041ae == 0) {
          uVar3 = 0xb4;
        }
        uVar6 = *(undefined4 *)(param_1 + 0x68);
        *(undefined1 *)(param_1 + 0xcee) = *(undefined1 *)(param_1 + 0x65);
        *(undefined4 *)(param_1 + 0xce0) = uVar6;
        *(ushort *)(param_1 + 0xcec) =
             (ushort)((*(ushort *)(param_1 + 0x66) & 0xff) << 8) | *(ushort *)(param_1 + 0x66) >> 8;
        *(undefined4 *)(param_1 + 0xce4) = uVar6;
        *(undefined4 *)(param_1 + 0xce8) = uVar6;
        iVar2 = FUN_0c917d8c(*(undefined1 *)(param_1 + 0x67),uVar3 & 0xff);
        iVar4 = *(int *)(param_1 + 0x10);
        *(char *)(param_1 + 0xcef) = (char)iVar2;
        if (-1 < iVar4) {
          iVar2 = FUN_0ca2a76c(iVar4,param_1 + 0xce0,uRam2ce06860,iVar4,unaff_r7,in_lr);
          if (-1 < iVar2) {
            return iVar2;
          }
          piVar1 = (int *)FUN_0ca40254();
          return -*piVar1;
        }
      }
    }
  }
  return iVar2;
}


