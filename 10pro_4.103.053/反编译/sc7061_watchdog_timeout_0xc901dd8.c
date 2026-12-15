// sc7061_watchdog_timeout @ 0xc901dd8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int sc7061_watchdog_timeout(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 unaff_r4;
  char *pcVar5;
  undefined4 unaff_r5;
  
  if ((param_1 == 0) || (pcVar5 = *(char **)(param_1 + 0x114), pcVar5 == (char *)0x0)) {
    iVar4 = FUN_0ca4ef40(3,0,0x2ccd760c,0x2cc843f0,0x2ce05864,0x3c);
    return iVar4;
  }
  if ((*pcVar5 == '\x02') && (pcVar5[1] == '<')) {
    if ((*(short *)(pcVar5 + 2) == 4) && (*(short *)(pcVar5 + 8) == 0x28)) {
      FUN_0ca4ef40(6,0,0x2ccd7668,0x2cc843f0,0x2ce05844,pcVar5[0x10]);
      iVar4 = *(int *)(pcVar5 + 0x14);
      if (iVar4 == 0) {
        iVar4 = 0x2ccef414;
      }
      iVar4 = FUN_0c9019c8(pcVar5[0x10],iVar4);
      param_1 = FUN_0c9017cc(0x3c,iVar4);
      if (iVar4 == 0) {
        puVar2 = (undefined4 *)FUN_0ca57fd4(0xc);
        if (puVar2 == (undefined4 *)0x0) {
          iVar4 = -1;
        }
        else {
          *puVar2 = 0x76;
          puVar2[1] = 0;
          puVar2[2] = 0;
          puVar3 = (undefined4 *)FUN_0ca57fd4(0xc);
          cVar1 = cRam20118b18;
          if (puVar3 != (undefined4 *)0x0) {
            puVar3[1] = puRam200eb418;
            puVar3[2] = puVar2;
            *puVar3 = 0x200eb414;
            *puRam200eb418 = puVar3;
            puRam200eb418 = puVar3;
            if (cVar1 == '\0') {
              cRam20118b18 = '\x01';
              FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9,1,unaff_r4,unaff_r5);
            }
            FUN_0c27ea2c(0x20118ad4);
            return 0;
          }
          FUN_0ca57f88(puVar2);
          iVar4 = -2;
        }
        return iVar4;
      }
    }
    else {
      param_1 = FUN_0ca4ef40(3,0,0x2ccd7640,0x2cc843f0,0x2ce05864,0x3c,*(short *)(pcVar5 + 8));
    }
  }
  return param_1;
}


