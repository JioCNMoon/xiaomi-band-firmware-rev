// FUN_0c34e578 @ 0xc34e578  (thumb)

undefined4 FUN_0c34e578(uint param_1,uint param_2)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int iVar5;
  int unaff_r8;
  
  do {
    FUN_0c34eb64(param_1,param_2);
    uVar1 = basketball(*(undefined2 *)(unaff_r8 + -2));
    iVar5 = unaff_r8;
    if (*(ushort *)(unaff_r4 + 2) != uVar1) {
      unaff_r6 = 0xfffffffc;
    }
    do {
      iVar4 = unaff_r4;
      unaff_r4 = iVar4 + 4;
      unaff_r8 = iVar5 + 4;
      if (unaff_r4 == unaff_r5) {
        uVar1 = basketball(0x724);
        if ((uVar1 & 0xe0) == 0x20) {
          sVar2 = 0x10a;
          do {
            sVar3 = sVar2 + 0x1c;
            FUN_0c34ec44(sVar2,4,5,0);
            sVar2 = sVar3;
          } while (sVar3 != 0x1ea);
          return unaff_r6;
        }
        return unaff_r6;
      }
      param_1 = (uint)*(ushort *)(iVar5 + 2);
      iVar5 = unaff_r8;
    } while (0xfff < param_1);
    param_2 = (uint)*(ushort *)(iVar4 + 6);
  } while( true );
}


