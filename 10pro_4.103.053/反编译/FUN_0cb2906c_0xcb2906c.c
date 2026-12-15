// FUN_0cb2906c @ 0xcb2906c  (thumb)

undefined * FUN_0cb2906c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  
  puVar1 = (undefined4 *)FUN_0cb29f90(0x24);
  *param_1 = (int)puVar1;
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
  uVar2 = FUN_0cb29f90(8);
  iVar3 = *param_1;
  puVar1[4] = uVar2;
  if (*(int *)(iVar3 + 0x10) == 0) {
    puVar5 = (undefined *)0x8400259;
  }
  else {
    iVar3 = FUN_0cb296cc();
    if (iVar3 == 0) {
      iVar4 = *param_1;
      uVar2 = FUN_0cb29f90(8);
      iVar3 = *param_1;
      *(undefined4 *)(iVar4 + 0x18) = uVar2;
      if (*(int *)(iVar3 + 0x18) == 0) {
        puVar5 = (undefined *)0x9a00259;
      }
      else {
        iVar3 = FUN_0cb296cc();
        if (iVar3 == 0) {
          iVar4 = *param_1;
          uVar2 = FUN_0cb29f90(8);
          iVar3 = *param_1;
          *(undefined4 *)(iVar4 + 0x1c) = uVar2;
          if (*(int *)(iVar3 + 0x1c) == 0) {
            puVar5 = (undefined *)0xb000259;
          }
          else {
            iVar3 = FUN_0cb296cc();
            if (iVar3 == 0) {
              iVar4 = *param_1;
              uVar2 = FUN_0cb29f90(8);
              iVar3 = *param_1;
              *(undefined4 *)(iVar4 + 0x14) = uVar2;
              if (*(int *)(iVar3 + 0x14) == 0) {
                puVar5 = &UNK_0c600259;
              }
              else {
                iVar3 = FUN_0cb296cc();
                if (iVar3 == 0) {
                  iVar4 = *param_1;
                  uVar2 = FUN_0cb29f90(8);
                  iVar3 = *param_1;
                  *(undefined4 *)(iVar4 + 0xc) = uVar2;
                  if (*(int *)(iVar3 + 0xc) == 0) {
                    puVar5 = (undefined *)0xdc00259;
                  }
                  else {
                    iVar3 = FUN_0cb296cc();
                    if (iVar3 == 0) {
                      return (undefined *)0x0;
                    }
                    puVar5 = (undefined *)0xe600263;
                  }
                }
                else {
                  puVar5 = (undefined *)0xd000263;
                }
              }
            }
            else {
              puVar5 = (undefined *)0xba00263;
            }
          }
        }
        else {
          puVar5 = (undefined *)0xa400263;
        }
      }
    }
    else {
      puVar5 = (undefined *)0x8e00263;
    }
  }
  FUN_0cb25808(0x2ce1bfdc,0x2ce1bfa8,0x78,0x2ce9352c,puVar5,param_2,param_3);
  FUN_0cb28f7c(*param_1);
  *param_1 = 0;
  return puVar5;
}


