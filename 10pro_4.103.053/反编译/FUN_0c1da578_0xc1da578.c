// FUN_0c1da578 @ 0xc1da578  (thumb)

void FUN_0c1da578(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  char cVar8;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar9;
  int iVar10;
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
  undefined1 auStack_48 [36];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 != 0) {
    uStack_20 = 0x2ccbe3a4;
    puStack_1c = (undefined1 *)0x2cd78300;
    FUN_0ca4ef40(3,0,0x2cbcbfd4,0x2cbcb8a4);
    return;
  }
  puStack_1c = (undefined1 *)0x2cd78300;
  uStack_20 = 0x2ccbe3a4;
  uStack_18 = param_2;
  FUN_0ca4ef40(6,0,0x2cbcbfb8,0x2cbcb8a4);
  uVar1 = uRam200fe074;
  iVar2 = func_0x0c5975d8(param_2);
  uStack_18 = unaff_r4;
  uStack_14 = unaff_r5;
  iVar3 = FUN_0cab2c14();
  if (iVar3 == 0) {
    iVar2 = FUN_0caaf2b4(0x2cd05c38);
    if (iVar2 == 0) {
      return;
    }
    puStack_1c = &stack0xfffffff4;
    FUN_0ca4ef74(6,0x2cd05d00);
    return;
  }
  FUN_0c1e80b8(*(undefined4 *)(iVar3 + 0x50));
  cVar8 = *(char *)(iVar3 + 0x54);
  FUN_0c1e80ec(*(undefined4 *)(iVar3 + 0x50));
  if (cVar8 != '\x11') {
    if (cVar8 != '\x12') {
      return;
    }
    uStack_20 = uStack_14;
    uStack_24 = uStack_18;
    func_0x0cbbb510(auStack_68,0,0x20);
    func_0x0cbbb510(auStack_48,0,0x20);
    iVar3 = FUN_0cab2c14(uVar1);
    if (iVar3 == 0) {
      iVar2 = FUN_0caaf2b4(0x2cd0a010);
      if (iVar2 == 0) {
        return;
      }
      FUN_0c1e805c(0x2cd0a058,0x2ce46c60,uVar1);
      return;
    }
    iVar9 = iVar3 + 0x3c;
    iVar10 = *(int *)(iVar3 + 0x3c);
    iVar4 = FUN_0caab688(iVar9);
    uVar5 = FUN_0caaf2b4(0x2cd0a010);
    if (3 < uVar5) {
      FUN_0c1e805c(0x2cd0a084,0x2ce46c60,iVar4,iVar2);
    }
    if (iVar4 == 2) {
      if ((iVar2 == 0) || (0x1f < iVar2)) {
        iVar4 = FUN_0caaf2b4(0x2cd0a010);
        if (iVar4 != 0) {
          FUN_0c1e805c(0x2cd0a0fc,iVar2);
        }
      }
      else {
        FUN_0caab76c(iVar10,15000);
        uStack_73 = 0x20;
        uStack_72 = 0x20;
        puVar6 = (undefined1 *)FUN_0caaaf34(0);
        if (puVar6 == (undefined1 *)0x0) {
          iVar2 = FUN_0caaf2b4(0x2cd0a010);
          if (iVar2 != 0) {
            FUN_0c1e805c(0x2cd0a128);
          }
          uStack_71 = 100;
          goto LAB_0cab67f8;
        }
        iVar4 = FUN_0c1e7f70(auStack_68,&uStack_73);
        if (iVar4 == 0) {
          iVar4 = FUN_0c1e7edc(auStack_48,&uStack_72);
          if (iVar4 == 0) {
            *puVar6 = 2;
            func_0x0cbbb0c0(*(undefined4 *)(puVar6 + 4),auStack_68);
            iVar4 = FUN_0c1e7218(&uStack_70);
            if (iVar4 == 0) {
              FUN_0ca46938(*(undefined4 *)(puVar6 + 8),0x12,0x2cd0971c,uStack_6b,uStack_6c,uStack_6d
                           ,uStack_6e,uStack_6f,uStack_70);
              func_0x0cbbb0c0(*(undefined4 *)(puVar6 + 0xc),auStack_48);
              cVar8 = *(char *)(iVar10 + 0x11c);
              if (cVar8 != '\x02') {
                if (cVar8 == '\x04') {
                  cVar8 = '\x03';
                }
                else {
                  cVar8 = '\0';
                }
              }
              puVar6[0x10] = cVar8;
              uVar5 = FUN_0caaf2b4(0x2cd0a010);
              if (3 < uVar5) {
                uVar7 = 0x2cccda60;
                if (*(char *)(iVar10 + 0x11c) == '\x02') {
                  uVar7 = 0x2cd0a048;
                }
                FUN_0c1e805c(0x2cd0a208,*(char *)(iVar10 + 0x11c),uVar7);
              }
              func_0x0cbbb388(*(undefined4 *)(puVar6 + 0x18),param_2,iVar2);
              *(undefined1 *)(*(int *)(puVar6 + 0x18) + iVar2) = 0;
              FUN_0caaac50(uVar1,0x11,0xc,puVar6);
              FUN_0caab004(puVar6);
              FUN_0caab5e0(iVar9,3);
              return;
            }
            iVar2 = FUN_0caaf2b4(0x2cd0a010);
            if (iVar2 != 0) {
              FUN_0c1e805c(0x2cd0a1d0,iVar4);
            }
          }
          else {
            iVar2 = FUN_0caaf2b4(0x2cd0a010);
            if (iVar2 != 0) {
              FUN_0c1e805c(0x2cd0a198,iVar4);
            }
          }
        }
        else {
          iVar2 = FUN_0caaf2b4(0x2cd0a010);
          if (iVar2 != 0) {
            FUN_0c1e805c(0x2cd0a15c,iVar4);
          }
        }
      }
      uStack_71 = 2;
    }
    else {
      iVar2 = FUN_0caaf2b4(0x2cd0a010);
      if (iVar2 != 0) {
        FUN_0c1e805c(0x2cd0a0c0,2,iVar4);
      }
      uStack_71 = 8;
    }
LAB_0cab67f8:
    FUN_0caaac50(uVar1,0x11,3,&uStack_71);
    *(undefined1 *)(iVar3 + 0x5c) = 8;
    FUN_0caab6f4(iVar9,4);
    FUN_0caab6bc(iVar9);
    return;
  }
  uStack_20 = uStack_14;
  uStack_24 = uStack_18;
  func_0x0cbbb510(auStack_68,0,0x20);
  func_0x0cbbb510(auStack_48,0,0x20);
  iVar3 = FUN_0cab2c14(uVar1);
  if (iVar3 == 0) {
    iVar2 = FUN_0caaf2b4(0x2cd09430);
    if (iVar2 == 0) {
      return;
    }
    FUN_0c1e805c(0x2cd09574,0x2ce46bd4,uVar1);
    return;
  }
  iVar9 = *(int *)(iVar3 + 0x3c);
  iVar4 = iVar3 + 0x3c;
  if (iVar9 == 0) {
    iVar2 = FUN_0caaf2b4(0x2cd09430);
    if (iVar2 == 0) {
      return;
    }
    FUN_0c1e805c(0x2cd09464,0x2d9,uVar1);
    return;
  }
  iVar10 = FUN_0caab688(iVar4);
  uVar5 = FUN_0caaf2b4(0x2cd09430);
  if (3 < uVar5) {
    FUN_0c1e805c(0x2cd095a0,0x2ce46bd4,iVar10,iVar2);
  }
  if (iVar10 == 2) {
    if ((iVar2 == 0) || (0x1f < iVar2)) {
      iVar10 = FUN_0caaf2b4(0x2cd09430);
      if (iVar10 != 0) {
        FUN_0c1e805c(0x2cd09614,iVar2);
      }
    }
    else {
      FUN_0caab76c(iVar9,15000);
      uStack_73 = 0x20;
      uStack_72 = 0x20;
      puVar6 = (undefined1 *)FUN_0caaaf34(1);
      if (puVar6 == (undefined1 *)0x0) {
        iVar2 = FUN_0caaf2b4(0x2cd09430);
        if (iVar2 != 0) {
          FUN_0c1e805c(0x2cd09640);
        }
        uStack_71 = 100;
        goto LAB_0cab51b2;
      }
      iVar10 = FUN_0c1e7f70(auStack_68,&uStack_73);
      if (iVar10 == 0) {
        iVar10 = FUN_0c1e7edc(auStack_48,&uStack_72);
        if (iVar10 == 0) {
          *puVar6 = 1;
          func_0x0cbbb0c0(*(undefined4 *)(puVar6 + 4),auStack_68);
          iVar10 = FUN_0c1e7218(&uStack_70);
          if (iVar10 == 0) {
            FUN_0ca46938(*(undefined4 *)(puVar6 + 8),0x12,0x2cd0971c,uStack_6b,uStack_6c,uStack_6d,
                         uStack_6e,uStack_6f,uStack_70);
            func_0x0cbbb0c0(*(undefined4 *)(puVar6 + 0xc),auStack_48);
            cVar8 = cRam200cebe3;
            if (cRam200cebe3 != '\x01') {
              if (cRam200cebe3 == '\x04') {
                cVar8 = '\x03';
              }
              else {
                cVar8 = '\0';
              }
            }
            puVar6[0x10] = cVar8;
            FUN_0c1e7860(iVar9 + 0x18,0x10);
            func_0x0cbbb388(*(undefined2 **)(puVar6 + 0x14) + 1,iVar9 + 0x18,
                            **(undefined2 **)(puVar6 + 0x14));
            func_0x0cbbb388(*(undefined4 *)(puVar6 + 0x18),param_2,iVar2);
            *(undefined1 *)(*(int *)(puVar6 + 0x18) + iVar2) = 0;
            FUN_0caaac50(uVar1,0x11,0xc,puVar6);
            FUN_0caab004(puVar6);
            FUN_0caab5e0(iVar4,3);
            return;
          }
          iVar2 = FUN_0caaf2b4(0x2cd09430);
          if (iVar2 != 0) {
            FUN_0c1e805c(0x2cd096e4,iVar10);
          }
        }
        else {
          iVar2 = FUN_0caaf2b4(0x2cd09430);
          if (iVar2 != 0) {
            FUN_0c1e805c(0x2cd096ac,iVar10);
          }
        }
      }
      else {
        iVar2 = FUN_0caaf2b4(0x2cd09430);
        if (iVar2 != 0) {
          FUN_0c1e805c(0x2cd09674,iVar10);
        }
      }
    }
    uStack_71 = 2;
  }
  else {
    iVar2 = FUN_0caaf2b4(0x2cd09430);
    if (iVar2 != 0) {
      FUN_0c1e805c(0x2cd095d8,2,iVar10);
    }
    uStack_71 = 8;
  }
LAB_0cab51b2:
  FUN_0caaac50(uVar1,0x11,3,&uStack_71);
  *(undefined1 *)(iVar3 + 0x5c) = 8;
  FUN_0caab6f4(iVar4,4);
  FUN_0caab6bc(iVar4);
  FUN_0caab584(iVar4,0);
  if (*(int *)(iVar9 + 0xb8) != 0) {
    FUN_0c914ef4();
    *(undefined4 *)(iVar9 + 0xb8) = 0;
  }
  return;
}


