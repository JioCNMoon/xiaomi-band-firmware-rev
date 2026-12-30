// FUN_0c75f1fc @ 0xc75f1fc  (thumb)

void FUN_0c75f1fc(int param_1,undefined4 param_2,int param_3)

{
  short *psVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  
  if (param_1 == 0) goto LAB_0c75f256;
  cVar4 = *(char *)(param_3 + 8);
  if (cVar4 == '\x01') {
    *(undefined1 *)(param_3 + 9) = 1;
LAB_0c75f268:
    psVar1 = *(short **)(*piRam2013c3bc + 8);
    if (psVar1 != (short *)0x0) {
LAB_0c75f27e:
      do {
        if ((char)psVar1[5] == cVar4) {
          for (iVar3 = *(int *)*piRam2013c3bc; (iVar3 != 0 && (*(short *)(iVar3 + 0x28) != *psVar1))
              ; iVar3 = *(int *)(iVar3 + -4)) {
          }
          iVar3 = FUN_0c73f378(iVar3 + 0x20,param_3);
          if (iVar3 != 0) {
            if ((cVar4 == '\x01') || (psVar1[6] == 0)) goto LAB_0c75f230;
            psVar1 = *(short **)(psVar1 + -2);
            if (psVar1 == (short *)0x0) break;
            goto LAB_0c75f27e;
          }
        }
        psVar1 = *(short **)(psVar1 + -2);
      } while (psVar1 != (short *)0x0);
      cVar4 = *(char *)(param_3 + 8);
    }
  }
  else if (*(char *)(param_3 + 9) != '\0') goto LAB_0c75f268;
  psVar1 = (short *)FUN_0c75ee3c(param_3,cVar4);
  *(byte *)(psVar1 + 4) = *(byte *)(psVar1 + 4) | 0x20;
  FUN_0c75f0b4();
LAB_0c75f230:
  for (iVar3 = *(int *)*piRam2013c3bc; (iVar3 != 0 && (*(short *)(iVar3 + 0x28) != *psVar1));
      iVar3 = *(int *)(iVar3 + -4)) {
  }
  if ((*(char *)(param_3 + 8) == '\x01') && ((char)psVar1[6] == '\0')) {
    *(undefined1 *)(psVar1 + 6) = 1;
    uVar2 = FUN_0c73f1cc(iVar3 + 0x20,0x4002);
    *(undefined4 *)(psVar1 + 8) = uVar2;
  }
  if (*(char *)((int)psVar1 + 9) == '\x03') {
    FUN_0c75fb0c(iVar3,psVar1,200,0,0);
    status_init(param_3);
    return;
  }
LAB_0c75f256:
  status_init(param_3);
  return;
}


