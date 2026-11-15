/* FTH @ 0xc21c6dc */

int FTH(void)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int in_r3;
  undefined4 *unaff_r4;
  int in_r12;
  longlong lVar7;
  
  do {
    if (in_r3 != 4) {
LAB_0c21c6f4:
      lVar7 = func_0x0c1241d4(uRam0c21c708,0x69c,0);
      pcVar1 = pcRam0c21ca50;
      iVar6 = (int)((ulonglong)lVar7 >> 0x20);
      iVar3 = -(int)lVar7;
      if (lVar7 < 0x100000000) {
        uVar4 = func_0x0c149734(iVar3,iVar6,(int)unaff_r4 >> 1);
        iVar5 = func_0x0c146918(uVar4,iVar3,iVar6);
        if (iVar5 < iVar6) {
          *(undefined4 *)(iVar3 + iVar5 * 4) = 0;
        }
        return iVar5;
      }
      iVar3 = *(int *)(in_r12 + 0x88);
      if (((*(uint *)(in_r12 + 0x5c) & 3) == 0) && (iVar3 != -1)) {
        *(undefined4 *)(iVar6 + 4) = *unaff_r4;
        iVar3 = (*pcVar1)(iVar3,iVar6,iVar6 + 4);
        if (iVar3 != 0) {
          piVar2 = (int *)func_0x0c124610();
          return -*piVar2;
        }
        *unaff_r4 = *(undefined4 *)(iVar6 + 4);
        iVar3 = 0;
      }
      else {
        iVar3 = -9;
      }
      return iVar3;
    }
    iVar3 = func_0x0c1316e4();
    if (iVar3 != -1) {
      if (iVar3 == 0) {
        return 0;
      }
      goto LAB_0c21c6f4;
    }
    piVar2 = (int *)func_0x0c124610();
    in_r3 = *piVar2;
  } while( true );
}

