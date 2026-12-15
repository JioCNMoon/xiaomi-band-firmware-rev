// FUN_0caab7c4 @ 0xcaab7c4  (thumb)

void FUN_0caab7c4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  undefined1 uStack_73;
  undefined1 uStack_72;
  undefined1 uStack_71;
  undefined1 uStack_70;
  undefined1 uStack_6f;
  undefined1 uStack_6e;
  undefined1 uStack_6d;
  undefined1 uStack_6c;
  undefined1 uStack_6b;
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [44];
  undefined1 *puStack_1c;
  
  iVar1 = FUN_0cab2c14();
  if (iVar1 == 0) {
    iVar1 = FUN_0caaf2b4(0x2cd05c38);
    if (iVar1 == 0) {
      return;
    }
    puStack_1c = &stack0xfffffff4;
    FUN_0ca4ef74(6,0x2cd05d00);
    return;
  }
  FUN_0c1e80b8(*(undefined4 *)(iVar1 + 0x50));
  cVar7 = *(char *)(iVar1 + 0x54);
  FUN_0c1e80ec(*(undefined4 *)(iVar1 + 0x50));
  if (cVar7 != '\x11') {
    if (cVar7 != '\x12') {
      return;
    }
    func_0x0cbbb510(auStack_68,0,0x20);
    func_0x0cbbb510(auStack_48,0,0x20);
    iVar1 = FUN_0cab2c14(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_0caaf2b4(0x2cd0a010);
      if (iVar1 == 0) {
        return;
      }
      FUN_0c1e805c(0x2cd0a058,0x2ce46c60,param_1);
      return;
    }
    iVar8 = iVar1 + 0x3c;
    iVar9 = *(int *)(iVar1 + 0x3c);
    iVar3 = FUN_0caab688(iVar8);
    uVar4 = FUN_0caaf2b4(0x2cd0a010);
    if (3 < uVar4) {
      FUN_0c1e805c(0x2cd0a084,0x2ce46c60,iVar3,param_3);
    }
    if (iVar3 == 2) {
      if ((param_3 == 0) || (0x1f < param_3)) {
        iVar3 = FUN_0caaf2b4(0x2cd0a010);
        if (iVar3 != 0) {
          FUN_0c1e805c(0x2cd0a0fc,param_3);
        }
      }
      else {
        FUN_0caab76c(iVar9,15000);
        uStack_73 = 0x20;
        uStack_72 = 0x20;
        puVar5 = (undefined1 *)FUN_0caaaf34(0);
        if (puVar5 == (undefined1 *)0x0) {
          iVar3 = FUN_0caaf2b4(0x2cd0a010);
          if (iVar3 != 0) {
            FUN_0c1e805c(0x2cd0a128);
          }
          uStack_71 = 100;
          goto LAB_0cab67f8;
        }
        iVar3 = FUN_0c1e7f70(auStack_68,&uStack_73);
        if (iVar3 == 0) {
          iVar3 = FUN_0c1e7edc(auStack_48,&uStack_72);
          if (iVar3 == 0) {
            *puVar5 = 2;
            func_0x0cbbb0c0(*(undefined4 *)(puVar5 + 4),auStack_68);
            iVar3 = FUN_0c1e7218(&uStack_70);
            if (iVar3 == 0) {
              FUN_0ca46938(*(undefined4 *)(puVar5 + 8),0x12,0x2cd0971c,uStack_6b,uStack_6c,uStack_6d
                           ,uStack_6e,uStack_6f,uStack_70);
              func_0x0cbbb0c0(*(undefined4 *)(puVar5 + 0xc),auStack_48);
              cVar7 = *(char *)(iVar9 + 0x11c);
              if (cVar7 != '\x02') {
                if (cVar7 == '\x04') {
                  cVar7 = '\x03';
                }
                else {
                  cVar7 = '\0';
                }
              }
              puVar5[0x10] = cVar7;
              uVar4 = FUN_0caaf2b4(0x2cd0a010);
              if (3 < uVar4) {
                uVar6 = 0x2cccda60;
                if (*(char *)(iVar9 + 0x11c) == '\x02') {
                  uVar6 = 0x2cd0a048;
                }
                FUN_0c1e805c(0x2cd0a208,*(char *)(iVar9 + 0x11c),uVar6);
              }
              func_0x0cbbb388(*(undefined4 *)(puVar5 + 0x18),param_2,param_3);
              *(undefined1 *)(*(int *)(puVar5 + 0x18) + param_3) = 0;
              FUN_0caaac50(param_1,0x11,0xc,puVar5);
              FUN_0caab004(puVar5);
              FUN_0caab5e0(iVar8,3);
              return;
            }
            iVar9 = FUN_0caaf2b4(0x2cd0a010);
            if (iVar9 != 0) {
              FUN_0c1e805c(0x2cd0a1d0,iVar3);
            }
          }
          else {
            iVar9 = FUN_0caaf2b4(0x2cd0a010);
            if (iVar9 != 0) {
              FUN_0c1e805c(0x2cd0a198,iVar3);
            }
          }
        }
        else {
          iVar9 = FUN_0caaf2b4(0x2cd0a010);
          if (iVar9 != 0) {
            FUN_0c1e805c(0x2cd0a15c,iVar3);
          }
        }
      }
      uStack_71 = 2;
    }
    else {
      iVar9 = FUN_0caaf2b4(0x2cd0a010);
      if (iVar9 != 0) {
        FUN_0c1e805c(0x2cd0a0c0,2,iVar3);
      }
      uStack_71 = 8;
    }
LAB_0cab67f8:
    FUN_0caaac50(param_1,0x11,3,&uStack_71);
    *(undefined1 *)(iVar1 + 0x5c) = 8;
    FUN_0caab6f4(iVar8,4);
    FUN_0caab6bc(iVar8);
    return;
  }
  func_0x0cbbb510(auStack_68,0,0x20);
  func_0x0cbbb510(auStack_48,0,0x20);
  iVar1 = FUN_0cab2c14(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0caaf2b4(0x2cd09430);
    if (iVar1 == 0) {
      return;
    }
    FUN_0c1e805c(0x2cd09574,0x2ce46bd4,param_1);
    return;
  }
  iVar8 = *(int *)(iVar1 + 0x3c);
  iVar3 = iVar1 + 0x3c;
  if (iVar8 == 0) {
    iVar1 = FUN_0caaf2b4(0x2cd09430);
    if (iVar1 == 0) {
      return;
    }
    FUN_0c1e805c(0x2cd09464,0x2d9,param_1);
    return;
  }
  iVar9 = FUN_0caab688(iVar3);
  uVar4 = FUN_0caaf2b4(0x2cd09430);
  if (3 < uVar4) {
    FUN_0c1e805c(0x2cd095a0,0x2ce46bd4,iVar9,param_3);
  }
  if (iVar9 == 2) {
    if ((param_3 == 0) || (0x1f < param_3)) {
      iVar9 = FUN_0caaf2b4(0x2cd09430);
      if (iVar9 != 0) {
        FUN_0c1e805c(0x2cd09614,param_3);
      }
    }
    else {
      FUN_0caab76c(iVar8,15000);
      uStack_73 = 0x20;
      uStack_72 = 0x20;
      puVar5 = (undefined1 *)FUN_0caaaf34(1);
      if (puVar5 == (undefined1 *)0x0) {
        iVar9 = FUN_0caaf2b4(0x2cd09430);
        if (iVar9 != 0) {
          FUN_0c1e805c(0x2cd09640);
        }
        uStack_71 = 100;
        goto LAB_0cab51b2;
      }
      iVar9 = FUN_0c1e7f70(auStack_68,&uStack_73);
      if (iVar9 == 0) {
        iVar9 = FUN_0c1e7edc(auStack_48,&uStack_72);
        if (iVar9 == 0) {
          *puVar5 = 1;
          func_0x0cbbb0c0(*(undefined4 *)(puVar5 + 4),auStack_68);
          iVar9 = FUN_0c1e7218(&uStack_70);
          if (iVar9 == 0) {
            FUN_0ca46938(*(undefined4 *)(puVar5 + 8),0x12,0x2cd0971c,uStack_6b,uStack_6c,uStack_6d,
                         uStack_6e,uStack_6f,uStack_70);
            func_0x0cbbb0c0(*(undefined4 *)(puVar5 + 0xc),auStack_48);
            cVar7 = cRam200cebe3;
            if (cRam200cebe3 != '\x01') {
              if (cRam200cebe3 == '\x04') {
                cVar7 = '\x03';
              }
              else {
                cVar7 = '\0';
              }
            }
            puVar5[0x10] = cVar7;
            FUN_0c1e7860(iVar8 + 0x18,0x10);
            func_0x0cbbb388(*(undefined2 **)(puVar5 + 0x14) + 1,iVar8 + 0x18,
                            **(undefined2 **)(puVar5 + 0x14));
            func_0x0cbbb388(*(undefined4 *)(puVar5 + 0x18),param_2,param_3);
            *(undefined1 *)(*(int *)(puVar5 + 0x18) + param_3) = 0;
            FUN_0caaac50(param_1,0x11,0xc,puVar5);
            FUN_0caab004(puVar5);
            FUN_0caab5e0(iVar3,3);
            return;
          }
          iVar2 = FUN_0caaf2b4(0x2cd09430);
          if (iVar2 != 0) {
            FUN_0c1e805c(0x2cd096e4,iVar9);
          }
        }
        else {
          iVar2 = FUN_0caaf2b4(0x2cd09430);
          if (iVar2 != 0) {
            FUN_0c1e805c(0x2cd096ac,iVar9);
          }
        }
      }
      else {
        iVar2 = FUN_0caaf2b4(0x2cd09430);
        if (iVar2 != 0) {
          FUN_0c1e805c(0x2cd09674,iVar9);
        }
      }
    }
    uStack_71 = 2;
  }
  else {
    iVar2 = FUN_0caaf2b4(0x2cd09430);
    if (iVar2 != 0) {
      FUN_0c1e805c(0x2cd095d8,2,iVar9);
    }
    uStack_71 = 8;
  }
LAB_0cab51b2:
  FUN_0caaac50(param_1,0x11,3,&uStack_71);
  *(undefined1 *)(iVar1 + 0x5c) = 8;
  FUN_0caab6f4(iVar3,4);
  FUN_0caab6bc(iVar3);
  FUN_0caab584(iVar3,0);
  if (*(int *)(iVar8 + 0xb8) != 0) {
    FUN_0c914ef4();
    *(undefined4 *)(iVar8 + 0xb8) = 0;
  }
  return;
}


