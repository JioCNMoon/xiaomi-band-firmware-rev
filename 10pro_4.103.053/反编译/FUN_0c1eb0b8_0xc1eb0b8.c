// FUN_0c1eb0b8 @ 0xc1eb0b8  (thumb)

void FUN_0c1eb0b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  uint uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 auStack_38 [7];
  undefined1 *puStack_1c;
  
  uVar1 = FUN_0c1dd2d4(param_1,0,2);
  FUN_0caaf6cc(uVar1,1);
  iVar2 = FUN_0cabd52c();
  if (iVar2 != 0) {
    iVar2 = FUN_0cab2c14(uVar1);
    if (iVar2 == 0) {
      iVar2 = FUN_0caaf2b4(0x2cd0c4e0);
      if (iVar2 != 0) {
        puStack_1c = &stack0xfffffff4;
        FUN_0ca4ef74(6,0x2cd0cce4);
        return;
      }
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x26c);
      if (param_4 == 8) {
        uStack_40 = CONCAT22(uStack_40._2_2_,(short)uVar1);
        func_0x0cbbb388(&uStack_48,param_3,8);
        uVar4 = uStack_48 & 0xff;
        if (uVar4 == 0) {
          if ((int)((uStack_48 >> 8) << 0x1d) < 0) {
            uVar4 = FUN_0caaf2b4(0x2cd0c4e0);
            if (3 < uVar4) {
              FUN_0c1e805c(0x2cd0cd0c,iStack_44);
            }
          }
          else {
            *(int *)(iVar2 + 100) = *(int *)(iVar2 + 100) + 1;
            uVar4 = FUN_0caaf2b4(0x2cd0c4e0);
            if (2 < uVar4) {
              FUN_0c1e805c(0x2cd0cd2c,iStack_44,*(undefined4 *)(iVar2 + 100));
            }
            if (*(char *)(iVar2 + 0x74) != '\0') {
              uVar4 = FUN_0caaf2b4(0x2cd0c4e0);
              if (2 < uVar4) {
                FUN_0c1e805c(0x2cd0cd64);
              }
              if (*(int *)(iVar2 + 0x70) != 0) {
                FUN_0c1e7488();
              }
              *(undefined1 *)(iVar2 + 0x74) = 0;
            }
            uVar4 = FUN_0cabd0f4(iVar2);
            if (0x13 < uVar4) {
              FUN_0cabd008(&iStack_3c,iVar2);
              uVar4 = FUN_0caaf2b4(0x2cd0c4e0);
              if (3 < uVar4) {
                FUN_0c1e805c(0x2cd0cdbc,auStack_38[0]);
              }
            }
            FUN_0cabcfbc(iVar2,uStack_48,iStack_44,uStack_40);
            if (*(int *)(iVar2 + 0x48) == 0) {
              iVar2 = FUN_0caaf2b4(0x2cd0c4e0);
              if (iVar2 != 0) {
                FUN_0c1e805c(0x2cd0cddc,0x2ce46f38);
              }
            }
            else {
              FUN_0c1e73e0(*(int *)(iVar2 + 0x48),0x32,iVar2);
            }
          }
        }
        else if (uVar4 == 2) {
          uVar4 = *(int *)(iVar2 + 100) - 1;
          *(uint *)(iVar2 + 100) = uVar4 & ~((int)uVar4 >> 0x1f);
          uVar4 = FUN_0caaf2b4(0x2cd0c4e0);
          if (2 < uVar4) {
            FUN_0c1e805c(0x2cd0ce08,iStack_44,*(undefined4 *)(iVar2 + 100));
          }
          *(int *)(iVar2 + 0x68) = *(int *)(iVar2 + 0x68) + 1;
          uVar4 = FUN_0caaf2b4(0x2cd0c4e0);
          if (3 < uVar4) {
            FUN_0c1e805c(0x2cd0ce40,*(undefined4 *)(iVar2 + 0x68));
          }
          if ((*(int *)(iVar2 + 0x68) == 1) && (*(int *)(iVar2 + 0x6c) != 0)) {
            uVar4 = FUN_0caaf2b4(0x2cd0c4e0);
            if (2 < uVar4) {
              FUN_0c1e805c(0x2cd0ce74);
            }
            FUN_0c1e73e0(*(undefined4 *)(iVar2 + 0x6c),10000,iVar2);
          }
          if (*(int *)(iVar2 + 100) < 1) {
            uVar4 = FUN_0caaf2b4(0x2cd0c4e0);
            if (2 < uVar4) {
              FUN_0c1e805c(0x2cd0cec0,*(undefined4 *)(iVar2 + 100),600000);
            }
            if ((*(char *)(iVar2 + 0x74) == '\0') && (*(int *)(iVar2 + 0x70) != 0)) {
              FUN_0c1e73e0(*(int *)(iVar2 + 0x70),600000,iVar2);
              *(undefined1 *)(iVar2 + 0x74) = 1;
              uVar4 = FUN_0caaf2b4(0x2cd0c4e0);
              if (2 < uVar4) {
                FUN_0c1e805c(0x2cd0cf18);
              }
            }
            else {
              uVar4 = FUN_0caaf2b4(0x2cd0c4e0);
              if (2 < uVar4) {
                FUN_0c1e805c(0x2cd0cf64);
              }
            }
          }
          if ((*(char *)(iVar2 + 0x40) != '\0') && (*(int *)(iVar2 + 0x38) == iStack_44)) {
            cVar3 = *(char *)(iVar2 + 0x42);
            if (cVar3 != '\0') {
              cVar3 = '\x01';
            }
            *(char *)(iVar2 + 0x41) = cVar3;
            uVar4 = FUN_0caaf2b4(0x2cd0c4e0);
            if (2 < uVar4) {
              FUN_0c1e805c(0x2cd0cb6c,*(undefined1 *)(iVar2 + 0x42),*(undefined1 *)(iVar2 + 0x41),2)
              ;
            }
            FUN_0cabc58c(iVar2);
            FUN_0cabc7b4(iVar2);
          }
          FUN_0cabd05c(iVar2,iStack_44);
          func_0x0cbbb510(auStack_38,0,0x20);
          auStack_38[0] = CONCAT31(auStack_38[0]._1_3_,2);
          iStack_3c = iStack_44;
          puStack_1c = (undefined1 *)CONCAT22(puStack_1c._2_2_,(short)uVar1);
          FUN_0cabd894(&iStack_3c);
        }
        else if ((uVar4 == 1) && (uVar4 = FUN_0caaf2b4(0x2cd0c4e0), 3 < uVar4)) {
          FUN_0c1e805c(0x2cd0cfb8,iStack_44,*(undefined4 *)(iVar2 + 100));
        }
      }
    }
  }
  return;
}


