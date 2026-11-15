//  @ 0xc03fe3c  (thumb)

int FUN_0c03fe3c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = *(int *)(param_1 + 8);
  iVar2 = param_1;
  if (iVar8 != 0) goto LAB_0c03fe5e;
  uVar4 = 0x43;
LAB_0c03fe58:
  do {
    uVar1 = 0x2c5d9b94;
LAB_0c03fe5a:
    iVar2 = func_0x0c064b8a(uVar1,uVar4,0);
LAB_0c03fe5e:
    if ((*(ushort *)(iVar2 + 0x1e) & 3) == 1) {
      uVar4 = 0x45;
      goto LAB_0c03fe58;
    }
    iVar2 = *(int *)(iRam200b11d0 + 8);
    if (iVar2 != 0) {
      iVar3 = func_0x0c069dfc(iVar2 + 0x54);
      if (-1 < iVar3) {
        for (iVar7 = 0; iVar7 < (int)(uint)*(byte *)(iVar2 + 100); iVar7 = iVar7 + 1) {
          iVar6 = 0;
          do {
            piVar5 = (int *)(*(int *)(*(int *)(iVar2 + 0x68) + iVar7 * 4) + iVar6);
            if (piVar5 == (int *)0x0) {
              uVar4 = 0x14a;
              uVar1 = 0x2c5d9bb1;
              goto LAB_0c03fe5a;
            }
            if (((piVar5[4] != 0) && (-1 < *piVar5 << 0x15)) &&
               ((iVar3 = func_0x0c2f9c68(iVar8 + 0x54,iVar7 + 1), iVar3 < 0 ||
                (iVar3 = func_0x0c2fa430(piVar5,*(int *)(*(int *)(iVar8 + 0x68) + iVar7 * 4) + iVar6
                                        ), iVar3 < 0)))) goto LAB_0c03fea4;
            iVar6 = iVar6 + 0x18;
          } while (iVar6 != 0xc0);
        }
LAB_0c03fea4:
        func_0x0c069e8c(iVar2 + 0x54);
        if (-1 < iVar3) {
          iVar3 = FUN_0c03b260(param_1);
        }
      }
      return iVar3;
    }
    uVar4 = 0x4a;
  } while( true );
}


