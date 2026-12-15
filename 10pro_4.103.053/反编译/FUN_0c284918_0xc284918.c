// FUN_0c284918 @ 0xc284918  (thumb)

int FUN_0c284918(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = *param_1;
  if (iVar3 == 0) {
    *(undefined4 *)(param_2 + 0x40) = 0;
    *(undefined4 *)(param_2 + 0x44) = 0;
    *(undefined4 *)(param_2 + 0x48) = 0;
    *(undefined4 *)(param_2 + 0x4c) = 1;
    *param_1 = param_2;
  }
  else {
    iVar1 = FUN_0ca4e820(param_2,iVar3,param_3,param_4,param_4);
    while( true ) {
      if (iVar1 < 0) {
        iVar2 = *(int *)(iVar3 + 0x40);
      }
      else {
        if (iVar1 == 0) {
          return iVar3;
        }
        iVar2 = *(int *)(iVar3 + 0x44);
      }
      if (iVar2 == 0) break;
      iVar1 = FUN_0ca4e820(param_2,iVar2);
      iVar3 = iVar2;
    }
    *(undefined4 *)(param_2 + 0x40) = 0;
    *(undefined4 *)(param_2 + 0x44) = 0;
    *(int *)(param_2 + 0x48) = iVar3;
    *(undefined4 *)(param_2 + 0x4c) = 1;
    if (iVar1 < 0) {
      *(int *)(iVar3 + 0x40) = param_2;
    }
    if (iVar1 >= 0) {
      *(int *)(iVar3 + 0x44) = param_2;
    }
  }
  iVar3 = *(int *)(param_2 + 0x48);
  do {
    while( true ) {
      if ((iVar3 == 0) || (*(int *)(iVar3 + 0x4c) != 1)) {
        *(undefined4 *)(*param_1 + 0x4c) = 0;
        return 0;
      }
      iVar2 = *(int *)(iVar3 + 0x48);
      iVar1 = *(int *)(iVar2 + 0x40);
      if (iVar1 != iVar3) break;
      iVar1 = *(int *)(iVar2 + 0x44);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x4c) == 1)) {
        *(undefined4 *)(iVar1 + 0x4c) = 0;
        goto LAB_0c284a2e;
      }
      iVar1 = iVar3;
      if (*(int *)(iVar3 + 0x44) == param_2) {
        iVar1 = *(int *)(param_2 + 0x40);
        *(int *)(iVar3 + 0x44) = iVar1;
        if (iVar1 == 0) {
          *(int *)(param_2 + 0x48) = iVar2;
          iVar1 = iVar2;
LAB_0c284a50:
          bVar4 = *(int *)(iVar1 + 0x40) == iVar3;
          if (bVar4) {
            *(int *)(iVar1 + 0x40) = param_2;
          }
          if (!bVar4) {
            *(int *)(iVar1 + 0x44) = param_2;
          }
        }
        else {
          *(int *)(iVar1 + 0x48) = iVar3;
          iVar1 = *(int *)(iVar3 + 0x48);
          *(int *)(param_2 + 0x48) = iVar1;
          if (iVar1 != 0) goto LAB_0c284a50;
          *param_1 = param_2;
        }
        *(int *)(param_2 + 0x40) = iVar3;
        *(int *)(iVar3 + 0x48) = param_2;
        iVar1 = param_2;
        param_2 = iVar3;
      }
      *(undefined4 *)(iVar1 + 0x4c) = 0;
      iVar1 = *(int *)(iVar2 + 0x40);
      *(undefined4 *)(iVar2 + 0x4c) = 1;
      iVar3 = *(int *)(iVar1 + 0x44);
      *(int *)(iVar2 + 0x40) = iVar3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 0x48) = iVar2;
      }
      iVar3 = *(int *)(iVar2 + 0x48);
      *(int *)(iVar1 + 0x48) = iVar3;
      if (iVar3 == 0) {
        *param_1 = iVar1;
      }
      else {
        bVar4 = iVar2 == *(int *)(iVar3 + 0x40);
        if (bVar4) {
          *(int *)(iVar3 + 0x40) = iVar1;
        }
        if (!bVar4) {
          *(int *)(iVar3 + 0x44) = iVar1;
        }
      }
      *(int *)(iVar1 + 0x44) = iVar2;
      *(int *)(iVar2 + 0x48) = iVar1;
      iVar3 = *(int *)(param_2 + 0x48);
    }
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0x4c) != 1)) {
      iVar1 = iVar3;
      if (*(int *)(iVar3 + 0x40) == param_2) {
        iVar1 = *(int *)(param_2 + 0x44);
        *(int *)(iVar3 + 0x40) = iVar1;
        if (iVar1 == 0) {
          *(int *)(param_2 + 0x48) = iVar2;
          iVar1 = iVar2;
LAB_0c284a10:
          bVar4 = *(int *)(iVar1 + 0x40) == iVar3;
          if (bVar4) {
            *(int *)(iVar1 + 0x40) = param_2;
          }
          if (!bVar4) {
            *(int *)(iVar1 + 0x44) = param_2;
          }
        }
        else {
          *(int *)(iVar1 + 0x48) = iVar3;
          iVar1 = *(int *)(iVar3 + 0x48);
          *(int *)(param_2 + 0x48) = iVar1;
          if (iVar1 != 0) goto LAB_0c284a10;
          *param_1 = param_2;
        }
        *(int *)(param_2 + 0x44) = iVar3;
        *(int *)(iVar3 + 0x48) = param_2;
        iVar1 = param_2;
        param_2 = iVar3;
      }
      *(undefined4 *)(iVar1 + 0x4c) = 0;
      iVar1 = *(int *)(iVar2 + 0x44);
      *(undefined4 *)(iVar2 + 0x4c) = 1;
      iVar3 = *(int *)(iVar1 + 0x40);
      *(int *)(iVar2 + 0x44) = iVar3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 0x48) = iVar2;
      }
      iVar3 = *(int *)(iVar2 + 0x48);
      *(int *)(iVar1 + 0x48) = iVar3;
      if (iVar3 == 0) {
        *param_1 = iVar1;
      }
      else {
        bVar4 = iVar2 == *(int *)(iVar3 + 0x40);
        if (bVar4) {
          *(int *)(iVar3 + 0x40) = iVar1;
        }
        if (!bVar4) {
          *(int *)(iVar3 + 0x44) = iVar1;
        }
      }
      *(int *)(iVar1 + 0x40) = iVar2;
      *(int *)(iVar2 + 0x48) = iVar1;
    }
    else {
      *(undefined4 *)(iVar1 + 0x4c) = 0;
LAB_0c284a2e:
      *(undefined4 *)(iVar3 + 0x4c) = 0;
      *(undefined4 *)(iVar2 + 0x4c) = 1;
      param_2 = iVar2;
    }
    iVar3 = *(int *)(param_2 + 0x48);
  } while( true );
}


