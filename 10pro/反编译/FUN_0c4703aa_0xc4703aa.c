// FUN_0c4703aa @ 0xc4703aa  (thumb)

void FUN_0c4703aa(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined1 auStack_98 [64];
  char acStack_58 [68];
  
  func_0x0c4c8980(auStack_98 + param_3,0);
  FUN_0c12a83c(acStack_58,0x2cb9f9b0,0x2cb9f9a4);
  pcVar4 = acStack_58;
  FUN_0c130d20(6,0x2cb9f9c0,0x2cb60da8,0x2cd22200,acStack_58);
  iVar1 = FUN_0c135784(acStack_58,0);
  if (iVar1 == 0) {
    FUN_0c130d20(6,0x2cb9f9e0,0x2cb60da8,0x2cd22200,pcVar4);
  }
  else {
    FUN_0c130d20(6,0x2cb9fa04,0x2cb60da8,0x2cd22200,pcVar4);
  }
  uVar7 = (uint)(iVar1 == 0);
  FUN_0c130d20(6,0x2cb9fa2c,0x2cb60da8,0x2cd2217c,uVar7);
  if (cRam20111009 == '\0') {
    FUN_0c130d20(6,0x2cb9f638,0x2cb60da8,0x2cd221c0,uVar7);
  }
  else {
    FUN_0c130d20(6,0x2cb9f618,0x2cb60da8,0x2cd221c0,uVar7);
  }
  FUN_0c130d20(6,0x2cb9fa6c,0x2cb60da8,0x2cd2217c,cRam20111009);
  uVar2 = FUN_0c9ae6a8();
  FUN_0c130d20(6,0x2cb9f65c,0x2cb60da8,0x2cd22300,uVar2);
  iVar1 = FUN_0c9ae6a8();
  if (iVar1 < 0x14) {
    FUN_0c130d20(6,0x2cb9f690,0x2cb60da8,0x2cd22250,uVar2);
  }
  else {
    FUN_0c130d20(6,0x2cb9f6ac,0x2cb60da8,0x2cd22250,uVar2);
  }
  uVar7 = (uint)(0x13 < iVar1);
  FUN_0c130d20(6,0x2cb9faa4,0x2cb60da8,0x2cd2217c,uVar7);
  iVar1 = FUN_0c9aeddc();
  if (iVar1 != 0) {
    FUN_0c130d20(6,0x2cb9fad8,0x2cb60da8,0x2cd22168,uVar7);
  }
  else {
    FUN_0c130d20(6,0x2cb9faf8,0x2cb60da8,0x2cd22168,uVar7);
  }
  FUN_0c130d20(6,0x2cb9fb1c,0x2cb60da8,0x2cd2217c,iVar1 != 0);
  readjust_scroll(acStack_58,0xe);
  FUN_0c130d20(6,0x2cb9fb54,0x2cb60da8,0x2cd2217c,acStack_58[0] == '\x01');
  uVar2 = FUN_0c4747dc();
  FUN_0c130d20(6,0x2cb9fb90,0x2cb60da8,0x2cd2217c,uVar2);
  uVar2 = FUN_0c46fe44();
  FUN_0c130d20(6,0x2cb9fbcc,0x2cb60da8,0x2cd2217c,uVar2);
  iVar3 = FUN_0c9ae690();
  iVar1 = iVar3;
  FUN_0c130d20(6,0x2cb9f6cc,0x2cb60da8,0x2cd221a4,iVar3);
  if (iVar3 == 0) {
    FUN_0c130d20(6,0x2cb9f700,0x2cb60da8,0x2cd221a4,iVar1);
  }
  else {
    FUN_0c130d20(6,0x2cb9f6e8,0x2cb60da8,0x2cd221a4,iVar1);
  }
  FUN_0c130d20(6,0x2cb9fc10,0x2cb60da8,0x2cd2217c,iVar3);
  iVar1 = FUN_0c46fe44();
  if (iVar1 == 0) {
    iVar3 = FUN_0c9ae690();
    iVar1 = iVar3;
    FUN_0c130d20(6,0x2cb9f6cc,0x2cb60da8,0x2cd221a4,iVar3);
    if (iVar3 != 0) {
      FUN_0c130d20(6,0x2cb9f6e8,0x2cb60da8,0x2cd221a4,iVar1);
      goto LAB_0c470512;
    }
    FUN_0c130d20(6,0x2cb9f700,0x2cb60da8,0x2cd221a4,iVar1);
    uVar2 = 0;
  }
  else {
LAB_0c470512:
    uVar2 = 1;
  }
  FUN_0c130d20(6,0x2cb9fc54,0x2cb60da8,0x2cd2217c,uVar2);
  uVar2 = FUN_0c4ba2a4();
  FUN_0c130d20(6,0x2cb9fc98,0x2cb60da8,0x2cd2217c,uVar2);
  uVar2 = FUN_0c43ae40();
  FUN_0c130d20(6,0x2cb9fcd0,0x2cb60da8,0x2cd2217c,uVar2);
  uVar2 = FUN_0c47a508();
  FUN_0c130d20(6,0x2cb9fd0c,0x2cb60da8,0x2cd2217c,uVar2);
  func_0x0c4c8980(acStack_58,0);
  FUN_0c12a83c(acStack_58,0x2cb9f9b0,0x2cb9f9a4);
  pcVar4 = acStack_58;
  FUN_0c130d20(6,0x2cb9f9c0,0x2cb60da8,0x2cd22200,acStack_58);
  iVar1 = FUN_0c135784(acStack_58,0);
  if (iVar1 == 0) {
    FUN_0c130d20(6,0x2cb9f9e0,0x2cb60da8,0x2cd22200,pcVar4);
    if (cRam20111009 == '\0') {
      FUN_0c130d20(6,0x2cb9f638,0x2cb60da8,0x2cd221c0,pcVar4);
    }
    else {
      FUN_0c130d20(6,0x2cb9f618,0x2cb60da8,0x2cd221c0,pcVar4);
    }
    if (cRam20111009 == '\0') {
      pcVar4 = (char *)FUN_0c9ae6a8();
      FUN_0c130d20(6,0x2cb9f65c,0x2cb60da8,0x2cd22300,pcVar4);
      iVar1 = FUN_0c9ae6a8();
      if (iVar1 < 0x14) {
        FUN_0c130d20(6,0x2cb9f690,0x2cb60da8,0x2cd22250,pcVar4);
      }
      else {
        FUN_0c130d20(6,0x2cb9f6ac,0x2cb60da8,0x2cd22250,pcVar4);
        iVar1 = FUN_0c9aeddc();
        if (iVar1 == 0) {
          FUN_0c130d20(6,0x2cb9faf8,0x2cb60da8,0x2cd22168,pcVar4);
          readjust_scroll(acStack_58,0xe);
          if ((((acStack_58[0] != '\x01') && (iVar1 = FUN_0c4747dc(), iVar1 == 0)) &&
              (iVar1 = FUN_0c4ba2a4(), iVar1 == 0)) &&
             ((iVar1 = FUN_0c43ae40(), iVar1 == 0 && (iVar1 = FUN_0c47a508(), iVar1 == 0)))) {
            iVar1 = FUN_0c46fe44();
            if (iVar1 == 0) {
              pcVar5 = (char *)FUN_0c9ae690();
              pcVar4 = pcVar5;
              FUN_0c130d20(6,0x2cb9f6cc,0x2cb60da8,0x2cd221a4,pcVar5);
              if (pcVar5 == (char *)0x0) {
                FUN_0c130d20(6,0x2cb9f700,0x2cb60da8,0x2cd221a4,pcVar4);
                goto LAB_0c47059e;
              }
              FUN_0c130d20(6,0x2cb9f6e8,0x2cb60da8,0x2cd221a4,pcVar4);
            }
            func_0x0c4c8980(auStack_98,0,0x40);
            FUN_0c12a83c(auStack_98,0x2cb9f9b0,0x2cb9f9a4);
            puVar9 = auStack_98;
            FUN_0c130d20(6,0x2cb9fd7c,0x2cb60da8,0x2cd2218c,auStack_98);
            iVar1 = FUN_0c135784(auStack_98,0);
            if (iVar1 < 0) {
              uVar2 = 0x2cb9fd94;
            }
            else {
              iVar1 = FUN_0c124528(auStack_98);
              if (iVar1 != 0) {
                do {
                  pcVar4 = (char *)FUN_0c124590(iVar1);
                  if (pcVar4 == (char *)0x0) goto LAB_0c470788;
                } while (*pcVar4 != '\b');
                FUN_0c130d20(6,0x2cb9fdd4,0x2cb60da8,0x2cd2218c,pcVar4 + 1);
                func_0x0c4c8980(acStack_58,0);
                uVar2 = FUN_0c130c04(acStack_58,auStack_98);
                func_0x0c4c7f10(uVar2,pcVar4 + 1);
                FUN_0c130d20(6,0x2cb9fe00,0x2cb60da8,0x2cd2218c,acStack_58);
                iVar3 = FUN_0c1112e8(acStack_58,0x2cb9fe18);
                if (iVar3 < 0) {
                  puVar6 = (undefined4 *)FUN_0c1245bc();
                  uVar8 = *puVar6;
                  puVar6 = (undefined4 *)FUN_0c1245bc();
                  uVar2 = FUN_0c1306fc(*puVar6);
                  FUN_0c130d20(6,0x2cb9fe28,0x2cb60da8,0x2cd2218c,uVar8,uVar2);
                }
                binary_parse_get_animation(auStack_98);
                FUN_0c9aec58(0x2cb9fe5c);
LAB_0c470788:
                FUN_0c124564(iVar1);
                uRam200d11c8 = 5;
                FUN_0c130d20(6,0x2cb9fe68,0x2cb60da8,0x2cd2218c);
                return;
              }
              uVar2 = 0x2cb9fdb4;
            }
            FUN_0c130d20(6,uVar2,0x2cb60da8,0x2cd2218c,puVar9);
            uRam200d11c8 = 5;
            return;
          }
        }
        else {
          FUN_0c130d20(6,0x2cb9fad8,0x2cb60da8,0x2cd22168,pcVar4);
        }
      }
    }
  }
  else {
    FUN_0c130d20(6,0x2cb9fa04,0x2cb60da8,0x2cd22200,pcVar4);
  }
LAB_0c47059e:
  FUN_0c46fee0();
  FUN_0c130d20(6,0x2cb9fd50,0x2cb60da8,0x2cd2218c,pcVar4);
  return;
}


