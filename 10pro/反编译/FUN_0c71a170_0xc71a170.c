// FUN_0c71a170 @ 0xc71a170  (thumb)

void FUN_0c71a170(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  int iVar8;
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
  iVar7 = iVar1 + 0x3c;
  if (iVar8 == 0) {
    iVar1 = FUN_0c714708(0x2cc240a4);
    if (iVar1 == 0) {
      return;
    }
    FUN_0c6427d0(0x2cc240d8,0x2d9,param_1);
    return;
  }
  iVar2 = FUN_0c710e70(iVar7);
  uVar3 = FUN_0c714708(0x2cc240a4);
  if (3 < uVar3) {
    FUN_0c6427d0(0x2cc24214,0x2cd9e784,iVar2,param_3);
  }
  if (iVar2 == 2) {
    if ((param_3 == 0) || (0x1f < param_3)) {
      iVar2 = FUN_0c714708(0x2cc240a4);
      if (iVar2 != 0) {
        FUN_0c6427d0(0x2cc24288,param_3);
      }
    }
    else {
      FUN_0c710f40(iVar8,15000);
      uStack_73 = 0x20;
      uStack_72 = 0x20;
      puVar4 = (undefined1 *)FUN_0c71071c(1);
      if (puVar4 == (undefined1 *)0x0) {
        iVar2 = FUN_0c714708(0x2cc240a4);
        if (iVar2 != 0) {
          FUN_0c6427d0(0x2cc242b4);
        }
        uStack_71 = 100;
        goto LAB_0c71a1de;
      }
      iVar2 = FUN_0c642744(auStack_68,&uStack_73);
      if (iVar2 == 0) {
        iVar2 = FUN_0c6426d0(auStack_48,&uStack_72);
        if (iVar2 == 0) {
          *puVar4 = 1;
          func_0x0c4c7f10(*(undefined4 *)(puVar4 + 4),auStack_68);
          iVar2 = FUN_0c641c70(&uStack_70);
          if (iVar2 == 0) {
            FUN_0c12a8bc(*(undefined4 *)(puVar4 + 8),0x12,0x2cc24390,uStack_6b,uStack_6c,uStack_6d,uStack_6e,
               uStack_6f,uStack_70);
            func_0x0c4c7f10(*(undefined4 *)(puVar4 + 0xc),auStack_48);
            cVar6 = cRam200defe3;
            if (cRam200defe3 != '\x01') {
              if (cRam200defe3 == '\x04') {
                cVar6 = '\x03';
              }
              else {
                cVar6 = '\0';
              }
            }
            puVar4[0x10] = cVar6;
            FUN_0c642150(iVar8 + 0x18,0x10);
            func_0x0c4c8db0(*(undefined2 **)(puVar4 + 0x14) + 1,iVar8 + 0x18,
                            **(undefined2 **)(puVar4 + 0x14));
            func_0x0c4c8db0(*(undefined4 *)(puVar4 + 0x18),param_2,param_3);
            *(undefined1 *)(*(int *)(puVar4 + 0x18) + param_3) = 0;
            FUN_0c710448(param_1,0x11,0xc,puVar4);
            factory_sync(puVar4);
            FUN_0c710dc8(iVar7,3);
            return;
          }
          iVar5 = FUN_0c714708(0x2cc240a4);
          if (iVar5 != 0) {
            FUN_0c6427d0(0x2cc24358,iVar2);
          }
        }
        else {
          iVar5 = FUN_0c714708(0x2cc240a4);
          if (iVar5 != 0) {
            FUN_0c6427d0(0x2cc24320,iVar2);
          }
        }
      }
      else {
        iVar5 = FUN_0c714708(0x2cc240a4);
        if (iVar5 != 0) {
          FUN_0c6427d0(0x2cc242e8,iVar2);
        }
      }
    }
    uStack_71 = 2;
  }
  else {
    iVar5 = FUN_0c714708(0x2cc240a4);
    if (iVar5 != 0) {
      FUN_0c6427d0(0x2cc2424c,2,iVar2);
    }
    uStack_71 = 8;
  }
LAB_0c71a1de:
  FUN_0c710448(param_1,0x11,3,&uStack_71);
  *(undefined1 *)(iVar1 + 0x5c) = 8;
  FUN_0c710edc(iVar7,4);
  FUN_0c710ea4(iVar7);
  FUN_0c710d6c(iVar7,0);
  if (*(int *)(iVar8 + 0xb8) != 0) {
    FUN_0c5f9cf0();
    *(undefined4 *)(iVar8 + 0xb8) = 0;
  }
  return;
}


