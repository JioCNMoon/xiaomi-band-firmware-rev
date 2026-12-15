// FUN_0c8fd644 @ 0xc8fd644  (thumb)

uint FUN_0c8fd644(undefined4 *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined1 *puVar5;
  int iVar6;
  char *pcVar7;
  char cVar8;
  uint uVar9;
  char cVar10;
  undefined4 uStack_2a4;
  char acStack_28c [32];
  char acStack_26c [64];
  undefined4 uStack_22c;
  undefined1 auStack_228 [516];
  
  FUN_0ca46938(auStack_228,0x200,0x2ccd6120,0x2ccd6108);
  pcVar1 = (char *)FUN_0c8fd2c8(auStack_228);
  if (pcVar1 == (char *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccd613c,0x2cc66bd0,0x2ce051b0,auStack_228);
    uVar9 = 0;
  }
  else {
    iVar2 = func_0x0c5975d8();
    func_0x0c596e18(0x20119138,0,0x40);
    func_0x0c596e18(0x201190f8,0,0x40);
    *param_1 = 0;
    iVar3 = FUN_0c8fc9b4();
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2ccd6160,0x2cc66bd0,0x2ce0518c);
    }
    if (iVar2 != 0) {
      iRam201190f4 = 0;
      pcRam201190f0 = pcVar1;
      if (pcVar1 < pcVar1 + iVar2) {
        pcVar4 = (char *)FUN_0ca4edf8(pcVar1,10);
        pcRam201190f0 = pcVar4;
        if (pcVar4 != (char *)0x0) {
          pcRam201190f0 = pcVar4 + 1;
          *pcVar4 = '\0';
        }
        iRam201190f4 = 1;
        uStack_2a4 = 0;
        uVar9 = 0;
        pcVar4 = pcVar1;
        do {
          if (uVar9 < 3) {
LAB_0c8fd6ea:
            if (((iRam201190f4 != uVar9 + 1) || (pcRam201190f0 == (char *)0x0)) ||
               (pcVar4 = pcRam201190f0, pcVar1 + iVar2 <= pcRam201190f0)) goto LAB_0c8fd6f0;
          }
          else {
            func_0x0c596e18(acStack_28c,0,100);
            if (*pcVar4 != '\0') {
              cVar10 = '\0';
              do {
                puVar5 = (undefined1 *)FUN_0ca4edf8(pcVar4,0x2c);
                if (puVar5 == (undefined1 *)0x0) {
                  if (cVar10 == '\0') {
                    FUN_0ca4ee20(acStack_28c,pcVar4,0x1f);
                  }
                  else if (cVar10 == '\x01') {
                    FUN_0ca4ee20(acStack_26c,pcVar4,0x3f);
                  }
                  else if (cVar10 == '\x02') {
LAB_0c8fd7aa:
                    uStack_22c = FUN_0ca4803c(pcVar4);
                  }
                  break;
                }
                *puVar5 = 0;
                if (cVar10 == '\0') {
                  FUN_0ca4ee20(acStack_28c,pcVar4,0x1f);
                  cVar8 = '\x01';
                }
                else {
                  cVar8 = cVar10 + '\x01';
                  if (cVar10 == '\x01') {
                    FUN_0ca4ee20(acStack_26c,pcVar4,0x3f);
                    cVar8 = '\x02';
                  }
                  else if (cVar10 == '\x02') goto LAB_0c8fd7aa;
                }
                pcVar4 = puVar5 + 1;
                cVar10 = cVar8;
              } while (puVar5[1] != '\0');
              if ((acStack_28c[0] != '\0') && (acStack_26c[0] != '\0')) {
                if (bRam201190f8 == 0) {
                  FUN_0ca4ee20(0x201190f8,acStack_26c,0x3f);
                  uStack_2a4 = uStack_22c;
                  if (iVar3 == 0) goto LAB_0c8fd6fc;
                }
                else if (iVar3 == 0) goto LAB_0c8fd77e;
                iVar6 = FUN_0ca4ea60(iVar3,acStack_28c);
                if (iVar6 != 0) {
                  FUN_0ca4ee20(0x20119138,acStack_26c,0x3f);
                  *param_1 = uStack_22c;
                  FUN_0ca4ef40(6,0,0x2ccd6180,0x2cc66bd0,0x2ce0518c,acStack_28c,acStack_26c,
                               uStack_22c);
                  uVar9 = 0x20119138;
                  goto LAB_0c8fd6fe;
                }
              }
            }
LAB_0c8fd77e:
            pcVar4 = pcVar1;
            if (uVar9 != 0xffffffff) goto LAB_0c8fd6ea;
          }
          pcVar7 = (char *)FUN_0ca4edf8(pcVar4,10);
          pcRam201190f0 = pcVar7;
          if (pcVar7 != (char *)0x0) {
            pcRam201190f0 = pcVar7 + 1;
            *pcVar7 = '\0';
          }
          iRam201190f4 = uVar9 + 2;
          uVar9 = uVar9 + 1;
        } while( true );
      }
    }
    uStack_2a4 = 0;
LAB_0c8fd6f0:
    uVar9 = (uint)bRam201190f8;
    if (uVar9 != 0) {
      *param_1 = uStack_2a4;
LAB_0c8fd6fc:
      uVar9 = 0x201190f8;
    }
LAB_0c8fd6fe:
    FUN_0ca57f88(pcVar1);
  }
  return uVar9;
}


