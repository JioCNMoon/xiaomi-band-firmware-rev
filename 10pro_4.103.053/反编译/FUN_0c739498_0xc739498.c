// FUN_0c739498 @ 0xc739498  (thumb)

undefined4 FUN_0c739498(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iStack_68;
  undefined1 auStack_64 [4];
  int iStack_60;
  undefined1 uStack_5c;
  int iStack_58;
  undefined1 uStack_54;
  int iStack_50;
  undefined1 uStack_4c;
  int iStack_48;
  undefined1 uStack_44;
  int iStack_40;
  undefined1 uStack_3c;
  int iStack_38;
  undefined1 uStack_34;
  int iStack_30;
  
  if (param_2 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar1 = FUN_0c902ecc(&iStack_68,8);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cc85558,0x2cc87ddc,0x2cdd8d6c,iVar1);
    uVar3 = 0xffffffff;
  }
  else {
    piVar2 = (int *)0x2cdd8db4;
    piVar4 = param_2;
    do {
      piVar2 = piVar2 + 1;
      iVar5 = *piVar2;
      *(undefined1 *)(piVar4 + 1) = 0;
      *piVar4 = iVar5;
      if (iVar1 != 0) {
        if (iVar5 == iStack_68) {
          iVar5 = 0;
LAB_0c73954c:
          *(undefined1 *)(piVar4 + 1) = auStack_64[iVar5 * 8];
        }
        else if (iVar1 != 1) {
          if (iVar5 == iStack_60) {
            *(undefined1 *)(piVar4 + 1) = uStack_5c;
          }
          else if (iVar1 != 2) {
            if (iVar5 == iStack_58) {
              *(undefined1 *)(piVar4 + 1) = uStack_54;
            }
            else if (iVar1 != 3) {
              if (iVar5 == iStack_50) {
                *(undefined1 *)(piVar4 + 1) = uStack_4c;
              }
              else if (iVar1 != 4) {
                if (iVar5 == iStack_48) {
                  *(undefined1 *)(piVar4 + 1) = uStack_44;
                }
                else if (iVar1 != 5) {
                  if (iVar5 == iStack_40) {
                    *(undefined1 *)(piVar4 + 1) = uStack_3c;
                  }
                  else if (iVar1 != 6) {
                    if (iVar5 == iStack_38) {
                      *(undefined1 *)(piVar4 + 1) = uStack_34;
                    }
                    else if ((iVar1 != 7) && (iVar5 == iStack_30)) {
                      iVar5 = 7;
                      goto LAB_0c73954c;
                    }
                  }
                }
              }
            }
          }
        }
      }
      piVar4 = piVar4 + 2;
    } while (piVar4 != param_2 + 0xe);
    uVar3 = 0;
    *(undefined1 *)(param_2 + 0xe) = 1;
  }
  return uVar3;
}


