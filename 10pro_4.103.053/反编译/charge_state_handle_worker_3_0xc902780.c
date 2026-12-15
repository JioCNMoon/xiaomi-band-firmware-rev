// charge_state_handle_worker_3 @ 0xc902780  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int charge_state_handle_worker_3(int param_1)

{
  char cVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  undefined1 uStack_170;
  char cStack_16f;
  undefined2 uStack_16e;
  undefined2 uStack_168;
  char cStack_160;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  char cStack_28;
  char cStack_27;
  int iStack_26;
  undefined2 uStack_22;
  
  if ((param_1 == 0) || (pcVar6 = *(char **)(param_1 + 0x114), pcVar6 == (char *)0x0)) {
    uStack_38 = 0x2ce05864;
    uStack_34 = 0x3a;
    iVar5 = FUN_0ca4ef40(3,0,0x2ccd760c,0x2cc843f0);
    return iVar5;
  }
  cVar1 = *pcVar6;
  if (cVar1 == '\x02') {
    cVar2 = pcVar6[1];
    if (cVar2 == ':') {
      uStack_30 = (uint)*(ushort *)(pcVar6 + 8);
      if ((*(short *)(pcVar6 + 2) == 4) && (uStack_30 == 0x28)) {
        uStack_30 = (uint)*(ushort *)(pcVar6 + 0x18);
        uStack_34 = (uint)(byte)pcVar6[0x10];
        uStack_38 = 0x2ce05808;
        FUN_0ca4ef40(6,0,0x2ccd7898,0x2cc843f0);
        if ((pcVar6[0x20] != '\0') && ((byte)pcVar6[0x21] == 6)) {
          uStack_38 = 0x2ce05808;
          uStack_34 = (uint)(byte)pcVar6[0x21];
          FUN_0ca4ef40(3,0,0x2ccd78c0,0x2cc843f0);
          func_0x0c596e18(&uStack_170,0,0x160);
          uStack_168 = 0x2b;
          uStack_170 = 2;
          uStack_16e = 4;
          cStack_16f = cVar2;
          cStack_160 = cVar1;
          iVar5 = FUN_0c8ee6ac(&uStack_170,0);
          if (iVar5 < 0) {
            iVar5 = FUN_0ca4ef40(3,0,0x2ccd750c,0x2cc843f0,0x2ce05858,0x3a);
            return iVar5;
          }
          return iVar5;
        }
        iVar5 = FUN_0c902560(pcVar6 + 0x10);
        param_1 = FUN_0c9017cc(0x3a,iVar5);
        if (iVar5 == 0) {
          if (pcVar6[0x20] != '\0') {
            cStack_28 = pcVar6[0x21];
            cStack_27 = pcVar6[0x10];
            uStack_22 = 0;
            iStack_26 = iVar5;
            FUN_0c901888(&cStack_28);
            FUN_0c902168();
          }
          puVar3 = (undefined4 *)FUN_0ca57fd4(0xc);
          if (puVar3 == (undefined4 *)0x0) {
            iVar5 = -1;
          }
          else {
            *puVar3 = 0x76;
            puVar3[1] = 0;
            puVar3[2] = 0;
            puVar4 = (undefined4 *)FUN_0ca57fd4(0xc);
            cVar1 = cRam20118b18;
            if (puVar4 != (undefined4 *)0x0) {
              puVar4[1] = puRam200eb418;
              puVar4[2] = puVar3;
              *puVar4 = 0x200eb414;
              *puRam200eb418 = puVar4;
              puRam200eb418 = puVar4;
              if (cVar1 == '\0') {
                cRam20118b18 = '\x01';
                FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
              }
              FUN_0c27ea2c(0x20118ad4);
              return 0;
            }
            FUN_0ca57f88(puVar3);
            iVar5 = -2;
          }
          return iVar5;
        }
      }
      else {
        uStack_38 = 0x2ce05864;
        uStack_34 = 0x3a;
        param_1 = FUN_0ca4ef40(3,0,0x2ccd7640,0x2cc843f0);
      }
    }
  }
  return param_1;
}


