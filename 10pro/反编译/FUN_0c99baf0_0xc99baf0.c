// FUN_0c99baf0 @ 0xc99baf0  (thumb)

void FUN_0c99baf0(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  
  iVar2 = (**(code **)(param_1 + 0x70))(param_1,*(undefined4 *)(param_1 + 0x5c));
  if (-1 < iVar2) {
    bVar1 = *(byte *)(param_1 + 0xb9);
    uVar6 = bVar1 & 4;
    if ((bVar1 & 4) == 0) {
      *(byte *)(param_1 + 0xb9) = bVar1 | 4;
      while (iVar3 = func_0x0ca00260(param_1,uVar6), iVar3 != 0) {
        while (iVar4 = func_0x0ca000b0(iVar3,0x40001), iVar4 != 0) {
          uVar6 = uVar6 + 1;
          iVar3 = func_0x0ca00260(param_1,uVar6);
          if (iVar3 == 0) goto LAB_0c99bb48;
        }
        func_0x0ca008e8(iVar3);
      }
LAB_0c99bb48:
      *(int *)(param_1 + 0x94) = param_2;
      *(int *)(param_1 + 0x98) = iVar3;
      *(int *)(param_1 + 0xa0) = iVar3;
      *(int *)(param_1 + 0xa4) = iVar3;
      *(int *)(param_1 + 0xa8) = iVar3;
      *(int *)(param_1 + 0xac) = iVar3;
      *(int *)(param_1 + 0x9c) = iVar2;
      *(int *)(param_1 + 0x520) = iVar3;
      if (iVar2 != 0) {
        iVar4 = (**(code **)(param_1 + 0x70))(param_1,*(undefined4 *)(param_1 + 0x5c));
        iVar2 = iVar3;
        if (0 < iVar4) {
          if (*(code **)(param_1 + 0x80) == (code *)0x0) {
            iVar3 = 0;
            iVar4 = 0;
            iVar7 = 0;
            iVar2 = 0;
            if (0 < param_2) {
              do {
                iVar2 = FUN_0c99b764(param_1,iVar4);
                iVar4 = iVar4 + 1;
                iVar7 = iVar7 + iVar2;
              } while (param_2 != iVar4);
              iVar3 = -iVar7;
              iVar2 = iVar7;
            }
          }
          else {
            iVar2 = (**(code **)(param_1 + 0x80))(param_1,*(undefined4 *)(param_1 + 0x5c));
            iVar3 = -iVar2;
          }
        }
        *(int *)(param_1 + 0x520) = iVar2;
        *(int *)(param_1 + 0xa4) = iVar2;
        *(int *)(param_1 + 0xac) = iVar3;
        *(int *)(*(int *)(param_1 + 8) + 0x24) = iVar3;
        *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x94);
        FUN_0c999514(param_1,*(undefined4 *)(param_1 + 0x94),1);
        FUN_0c999374(param_1,0);
        do {
          if (*(int *)(param_1 + 0x9c) + -1 <= *(int *)(param_1 + 0x98)) goto LAB_0c99bc0c;
          iVar2 = *(int *)(param_1 + 0x98) + 1;
          *(int *)(param_1 + 0x98) = iVar2;
          FUN_0c999514(param_1,iVar2,1);
          FUN_0c999374(param_1,0);
          iVar2 = func_0x0ca00838(param_1);
          iVar2 = iVar2 + -1;
          if (-1 < iVar2) {
            do {
              iVar3 = func_0x0ca00260(param_1,iVar2);
              if (iVar3 == 0) break;
              iVar4 = func_0x0ca000b0(iVar3,0x40001);
              if (iVar4 == 0) {
                iVar2 = func_0x0ca002b8(iVar3);
                if (((iVar2 == 0) || (*(int *)(iVar3 + 0x28) < *(int *)(iVar2 + 0x20))) ||
                   (*(int *)(iVar2 + 0x28) < *(int *)(iVar3 + 0x20))) goto LAB_0c99bc0c;
                break;
              }
              bVar8 = iVar2 != 0;
              iVar2 = iVar2 + -1;
            } while (bVar8);
          }
        } while( true );
      }
LAB_0c99bc70:
      FUN_0c999128(param_1);
      *(byte *)(param_1 + 0xb9) = *(byte *)(param_1 + 0xb9) & 0xf9 | 2;
      func_0x0ca01028(param_1);
      return;
    }
  }
  return;
LAB_0c99bc0c:
  func_0x0ca00f48(param_1,0);
LAB_0c99bc18:
  do {
    if (*(int *)(param_1 + 0x94) < 1) goto LAB_0c99bc70;
    iVar2 = *(int *)(param_1 + 0x94) + -1;
    *(int *)(param_1 + 0x94) = iVar2;
    FUN_0c999514(param_1,iVar2,0);
    FUN_0c999374(param_1,0);
    uVar6 = 0;
    while( true ) {
      uVar5 = func_0x0ca00838(param_1);
      if ((uVar5 <= uVar6) || (iVar2 = func_0x0ca00260(param_1,uVar6), iVar2 == 0))
      goto LAB_0c99bc18;
      iVar3 = func_0x0ca000b0(iVar2,0x40001);
      if (iVar3 == 0) break;
      uVar6 = uVar6 + 1;
    }
    iVar3 = func_0x0ca002b8(iVar2);
    if (((iVar3 == 0) || (*(int *)(iVar2 + 0x28) < *(int *)(iVar3 + 0x20))) ||
       (*(int *)(iVar3 + 0x28) < *(int *)(iVar2 + 0x20))) goto LAB_0c99bc70;
  } while( true );
}


