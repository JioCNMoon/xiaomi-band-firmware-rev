// FUN_0c710f98 @ 0xc710f98  (thumb)

void FUN_0c710f98(undefined4 param_1,undefined4 param_2,int param_3)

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
  
  iVar1 = FUN_0c717e94();
  if (iVar1 == 0) {
    iVar1 = FUN_0c714708(0x2cc20a2c);
    if (iVar1 == 0) {
      return;
    }
    puStack_1c = &stack0xfffffff4;
    FUN_0c130cf8(6,0x2cc20af4);
    return;
  }
  FUN_0c642828(*(undefined4 *)(iVar1 + 0x50));
  cVar7 = *(char *)(iVar1 + 0x54);
  FUN_0c642850(*(undefined4 *)(iVar1 + 0x50));
  if (cVar7 != '\x11') {
    if (cVar7 != '\x12') {
      return;
    }
    func_0x0c4c8980(auStack_68,0,0x20);
    func_0x0c4c8980(auStack_48,0,0x20);
    iVar1 = FUN_0c717e94(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_0c714708(0x2cc24c84);
      if (iVar1 == 0) {
        return;
      }
      FUN_0c6427d0(0x2cc24cd4,0x2cd9e810,param_1);
      return;
    }
    iVar8 = iVar1 + 0x3c;
    iVar9 = *(int *)(iVar1 + 0x3c);
    iVar3 = FUN_0c710e70(iVar8);
    uVar4 = FUN_0c714708(0x2cc24c84);
    if (3 < uVar4) {
      FUN_0c6427d0(0x2cc24d00,0x2cd9e810,iVar3,param_3);
    }
    if (iVar3 == 2) {
      if ((param_3 == 0) || (0x1f < param_3)) {
        iVar3 = FUN_0c714708(0x2cc24c84);
        if (iVar3 != 0) {
          FUN_0c6427d0(0x2cc24d78,param_3);
        }
      }
      else {
        FUN_0c710f40(iVar9,15000);
        uStack_73 = 0x20;
        uStack_72 = 0x20;
        puVar5 = (undefined1 *)FUN_0c71071c(0);
        if (puVar5 == (undefined1 *)0x0) {
          iVar3 = FUN_0c714708(0x2cc24c84);
          if (iVar3 != 0) {
            FUN_0c6427d0(0x2cc24da4);
          }
          uStack_71 = 100;
          goto LAB_0c71b824;
        }
        iVar3 = FUN_0c642744(auStack_68,&uStack_73);
        if (iVar3 == 0) {
          iVar3 = FUN_0c6426d0(auStack_48,&uStack_72);
          if (iVar3 == 0) {
            *puVar5 = 2;
            func_0x0c4c7f10(*(undefined4 *)(puVar5 + 4),auStack_68);
            iVar3 = FUN_0c641c70(&uStack_70);
            if (iVar3 == 0) {
              FUN_0c12a8bc(*(undefined4 *)(puVar5 + 8),0x12,0x2cc24390,uStack_6b,uStack_6c,uStack_6d,uStack_6e
                 ,uStack_6f,uStack_70);
              func_0x0c4c7f10(*(undefined4 *)(puVar5 + 0xc),auStack_48);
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
              uVar4 = FUN_0c714708(0x2cc24c84);
              if (3 < uVar4) {
                uVar6 = 0x2cc24ccc;
                if (*(char *)(iVar9 + 0x11c) == '\x02') {
                  uVar6 = 0x2cc24cbc;
                }
                FUN_0c6427d0(0x2cc24e84,*(char *)(iVar9 + 0x11c),uVar6);
              }
              func_0x0c4c8db0(*(undefined4 *)(puVar5 + 0x18),param_2,param_3);
              *(undefined1 *)(*(int *)(puVar5 + 0x18) + param_3) = 0;
              FUN_0c710448(param_1,0x11,0xc,puVar5);
              factory_sync(puVar5);
              FUN_0c710dc8(iVar8,3);
              return;
            }
            iVar9 = FUN_0c714708(0x2cc24c84);
            if (iVar9 != 0) {
              FUN_0c6427d0(0x2cc24e4c,iVar3);
            }
          }
          else {
            iVar9 = FUN_0c714708(0x2cc24c84);
            if (iVar9 != 0) {
              FUN_0c6427d0(0x2cc24e14,iVar3);
            }
          }
        }
        else {
          iVar9 = FUN_0c714708(0x2cc24c84);
          if (iVar9 != 0) {
            FUN_0c6427d0(0x2cc24dd8,iVar3);
          }
        }
      }
      uStack_71 = 2;
    }
    else {
      iVar9 = FUN_0c714708(0x2cc24c84);
      if (iVar9 != 0) {
        FUN_0c6427d0(0x2cc24d3c,2,iVar3);
      }
      uStack_71 = 8;
    }
LAB_0c71b824:
    FUN_0c710448(param_1,0x11,3,&uStack_71);
    *(undefined1 *)(iVar1 + 0x5c) = 8;
    FUN_0c710edc(iVar8,4);
    FUN_0c710ea4(iVar8);
    return;
  }
  func_0x0c4c8980(auStack_68,0,0x20);
  func_0x0c4c8980(auStack_48,0,0x20);
  iVar1 = FUN_0c717e94(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0c714708(0x2cc240a4);
    if (iVar1 == 0) {
      return;
    }
    FUN_0c6427d0(0x2cc241e8,0x2cd9e784,param_1);
    return;
  }
  iVar8 = *(int *)(iVar1 + 0x3c);
  iVar3 = iVar1 + 0x3c;
  if (iVar8 == 0) {
    iVar1 = FUN_0c714708(0x2cc240a4);
    if (iVar1 == 0) {
      return;
    }
    FUN_0c6427d0(0x2cc240d8,0x2d9,param_1);
    return;
  }
  iVar9 = FUN_0c710e70(iVar3);
  uVar4 = FUN_0c714708(0x2cc240a4);
  if (3 < uVar4) {
    FUN_0c6427d0(0x2cc24214,0x2cd9e784,iVar9,param_3);
  }
  if (iVar9 == 2) {
    if ((param_3 == 0) || (0x1f < param_3)) {
      iVar9 = FUN_0c714708(0x2cc240a4);
      if (iVar9 != 0) {
        FUN_0c6427d0(0x2cc24288,param_3);
      }
    }
    else {
      FUN_0c710f40(iVar8,15000);
      uStack_73 = 0x20;
      uStack_72 = 0x20;
      puVar5 = (undefined1 *)FUN_0c71071c(1);
      if (puVar5 == (undefined1 *)0x0) {
        iVar9 = FUN_0c714708(0x2cc240a4);
        if (iVar9 != 0) {
          FUN_0c6427d0(0x2cc242b4);
        }
        uStack_71 = 100;
        goto LAB_0c71a1de;
      }
      iVar9 = FUN_0c642744(auStack_68,&uStack_73);
      if (iVar9 == 0) {
        iVar9 = FUN_0c6426d0(auStack_48,&uStack_72);
        if (iVar9 == 0) {
          *puVar5 = 1;
          func_0x0c4c7f10(*(undefined4 *)(puVar5 + 4),auStack_68);
          iVar9 = FUN_0c641c70(&uStack_70);
          if (iVar9 == 0) {
            FUN_0c12a8bc(*(undefined4 *)(puVar5 + 8),0x12,0x2cc24390,uStack_6b,uStack_6c,uStack_6d,uStack_6e,
               uStack_6f,uStack_70);
            func_0x0c4c7f10(*(undefined4 *)(puVar5 + 0xc),auStack_48);
            cVar7 = cRam200defe3;
            if (cRam200defe3 != '\x01') {
              if (cRam200defe3 == '\x04') {
                cVar7 = '\x03';
              }
              else {
                cVar7 = '\0';
              }
            }
            puVar5[0x10] = cVar7;
            FUN_0c642150(iVar8 + 0x18,0x10);
            func_0x0c4c8db0(*(undefined2 **)(puVar5 + 0x14) + 1,iVar8 + 0x18,
                            **(undefined2 **)(puVar5 + 0x14));
            func_0x0c4c8db0(*(undefined4 *)(puVar5 + 0x18),param_2,param_3);
            *(undefined1 *)(*(int *)(puVar5 + 0x18) + param_3) = 0;
            FUN_0c710448(param_1,0x11,0xc,puVar5);
            factory_sync(puVar5);
            FUN_0c710dc8(iVar3,3);
            return;
          }
          iVar2 = FUN_0c714708(0x2cc240a4);
          if (iVar2 != 0) {
            FUN_0c6427d0(0x2cc24358,iVar9);
          }
        }
        else {
          iVar2 = FUN_0c714708(0x2cc240a4);
          if (iVar2 != 0) {
            FUN_0c6427d0(0x2cc24320,iVar9);
          }
        }
      }
      else {
        iVar2 = FUN_0c714708(0x2cc240a4);
        if (iVar2 != 0) {
          FUN_0c6427d0(0x2cc242e8,iVar9);
        }
      }
    }
    uStack_71 = 2;
  }
  else {
    iVar2 = FUN_0c714708(0x2cc240a4);
    if (iVar2 != 0) {
      FUN_0c6427d0(0x2cc2424c,2,iVar9);
    }
    uStack_71 = 8;
  }
LAB_0c71a1de:
  FUN_0c710448(param_1,0x11,3,&uStack_71);
  *(undefined1 *)(iVar1 + 0x5c) = 8;
  FUN_0c710edc(iVar3,4);
  FUN_0c710ea4(iVar3);
  FUN_0c710d6c(iVar3,0);
  if (*(int *)(iVar8 + 0xb8) != 0) {
    FUN_0c5f9cf0();
    *(undefined4 *)(iVar8 + 0xb8) = 0;
  }
  return;
}


