// FUN_0cabcb04 @ 0xcabcb04  (thumb)

void FUN_0cabcb04(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 auStack_38 [7];
  undefined1 *puStack_1c;
  
  FUN_0caaf6cc(param_1,1);
  iVar1 = FUN_0cabd52c();
  if (iVar1 != 0) {
    iVar1 = FUN_0cab2c14(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_0caaf2b4(0x2cd0c4e0);
      if (iVar1 != 0) {
        puStack_1c = &stack0xfffffff4;
        FUN_0ca4ef74(6,0x2cd0cce4);
        return;
      }
    }
    else {
      iVar1 = *(int *)(iVar1 + 0x26c);
      if (param_3 == 8) {
        uStack_40 = CONCAT22(uStack_40._2_2_,(short)param_1);
        func_0x0cbbb388(&uStack_48,param_2,8);
        uVar3 = uStack_48 & 0xff;
        if (uVar3 == 0) {
          if ((int)((uStack_48 >> 8) << 0x1d) < 0) {
            uVar3 = FUN_0caaf2b4(0x2cd0c4e0);
            if (3 < uVar3) {
              FUN_0c1e805c(0x2cd0cd0c,iStack_44);
            }
          }
          else {
            *(int *)(iVar1 + 100) = *(int *)(iVar1 + 100) + 1;
            uVar3 = FUN_0caaf2b4(0x2cd0c4e0);
            if (2 < uVar3) {
              FUN_0c1e805c(0x2cd0cd2c,iStack_44,*(undefined4 *)(iVar1 + 100));
            }
            if (*(char *)(iVar1 + 0x74) != '\0') {
              uVar3 = FUN_0caaf2b4(0x2cd0c4e0);
              if (2 < uVar3) {
                FUN_0c1e805c(0x2cd0cd64);
              }
              if (*(int *)(iVar1 + 0x70) != 0) {
                FUN_0c1e7488();
              }
              *(undefined1 *)(iVar1 + 0x74) = 0;
            }
            uVar3 = FUN_0cabd0f4(iVar1);
            if (0x13 < uVar3) {
              FUN_0cabd008(&iStack_3c,iVar1);
              uVar3 = FUN_0caaf2b4(0x2cd0c4e0);
              if (3 < uVar3) {
                FUN_0c1e805c(0x2cd0cdbc,auStack_38[0]);
              }
            }
            FUN_0cabcfbc(iVar1,uStack_48,iStack_44,uStack_40);
            if (*(int *)(iVar1 + 0x48) == 0) {
              iVar1 = FUN_0caaf2b4(0x2cd0c4e0);
              if (iVar1 != 0) {
                FUN_0c1e805c(0x2cd0cddc,0x2ce46f38);
              }
            }
            else {
              FUN_0c1e73e0(*(int *)(iVar1 + 0x48),0x32,iVar1);
            }
          }
        }
        else if (uVar3 == 2) {
          uVar3 = *(int *)(iVar1 + 100) - 1;
          *(uint *)(iVar1 + 100) = uVar3 & ~((int)uVar3 >> 0x1f);
          uVar3 = FUN_0caaf2b4(0x2cd0c4e0);
          if (2 < uVar3) {
            FUN_0c1e805c(0x2cd0ce08,iStack_44,*(undefined4 *)(iVar1 + 100));
          }
          *(int *)(iVar1 + 0x68) = *(int *)(iVar1 + 0x68) + 1;
          uVar3 = FUN_0caaf2b4(0x2cd0c4e0);
          if (3 < uVar3) {
            FUN_0c1e805c(0x2cd0ce40,*(undefined4 *)(iVar1 + 0x68));
          }
          if ((*(int *)(iVar1 + 0x68) == 1) && (*(int *)(iVar1 + 0x6c) != 0)) {
            uVar3 = FUN_0caaf2b4(0x2cd0c4e0);
            if (2 < uVar3) {
              FUN_0c1e805c(0x2cd0ce74);
            }
            FUN_0c1e73e0(*(undefined4 *)(iVar1 + 0x6c),10000,iVar1);
          }
          if (*(int *)(iVar1 + 100) < 1) {
            uVar3 = FUN_0caaf2b4(0x2cd0c4e0);
            if (2 < uVar3) {
              FUN_0c1e805c(0x2cd0cec0,*(undefined4 *)(iVar1 + 100),600000);
            }
            if ((*(char *)(iVar1 + 0x74) == '\0') && (*(int *)(iVar1 + 0x70) != 0)) {
              FUN_0c1e73e0(*(int *)(iVar1 + 0x70),600000,iVar1);
              *(undefined1 *)(iVar1 + 0x74) = 1;
              uVar3 = FUN_0caaf2b4(0x2cd0c4e0);
              if (2 < uVar3) {
                FUN_0c1e805c(0x2cd0cf18);
              }
            }
            else {
              uVar3 = FUN_0caaf2b4(0x2cd0c4e0);
              if (2 < uVar3) {
                FUN_0c1e805c(0x2cd0cf64);
              }
            }
          }
          if ((*(char *)(iVar1 + 0x40) != '\0') && (*(int *)(iVar1 + 0x38) == iStack_44)) {
            cVar2 = *(char *)(iVar1 + 0x42);
            if (cVar2 != '\0') {
              cVar2 = '\x01';
            }
            *(char *)(iVar1 + 0x41) = cVar2;
            uVar3 = FUN_0caaf2b4(0x2cd0c4e0);
            if (2 < uVar3) {
              FUN_0c1e805c(0x2cd0cb6c,*(undefined1 *)(iVar1 + 0x42),*(undefined1 *)(iVar1 + 0x41),2)
              ;
            }
            FUN_0cabc58c(iVar1);
            FUN_0cabc7b4(iVar1);
          }
          FUN_0cabd05c(iVar1,iStack_44);
          func_0x0cbbb510(auStack_38,0,0x20);
          auStack_38[0] = CONCAT31(auStack_38[0]._1_3_,2);
          iStack_3c = iStack_44;
          puStack_1c = (undefined1 *)CONCAT22(puStack_1c._2_2_,(short)param_1);
          FUN_0cabd894(&iStack_3c);
        }
        else if ((uVar3 == 1) && (uVar3 = FUN_0caaf2b4(0x2cd0c4e0), 3 < uVar3)) {
          FUN_0c1e805c(0x2cd0cfb8,iStack_44,*(undefined4 *)(iVar1 + 100));
        }
      }
    }
  }
  return;
}


