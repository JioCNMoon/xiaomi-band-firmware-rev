// FUN_0c9c7000 @ 0xc9c7000  (FUN_0c3a2658)

void FUN_0c9c7000(undefined4 param_1,short param_2,float param_3,undefined4 param_4,int param_5)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  float fVar5;
  char cStack_14;
  char cStack_13;
  char cStack_12;
  
  cStack_14 = (char)param_4;
  if (cStack_14 == '\x01') {
    func_0x0c130d20(3,0x2ccb239c,0x2cb8991c,0x2cdbd808);
    return;
  }
  sVar1 = *(short *)(param_5 + 0x30);
  if (sVar1 != 0) {
    iVar3 = *(int *)(param_5 + 0x34);
    sVar2 = 0;
    do {
      sVar4 = sVar2 + 1;
      if (*(short *)(iVar3 + 2) == param_2) {
        if (sVar2 == sVar1) {
          return;
        }
        fVar5 = *(float *)(iVar3 + 0xc);
        cStack_13 = (char)((uint)param_4 >> 8);
        *(char *)(iVar3 + 4) = cStack_14;
        cStack_12 = (char)((uint)param_4 >> 0x10);
        *(float *)(iVar3 + 0xc) = param_3;
        *(float *)(iVar3 + 8) = fVar5;
        *(uint *)(iVar3 + 0x10) =
             CONCAT13(cStack_12,
                      CONCAT12(*(char *)(iVar3 + 0x13),CONCAT11(cStack_13,*(char *)(iVar3 + 0x11))))
        ;
        if (((fVar5 == param_3) && (*(char *)(iVar3 + 0x11) == cStack_13)) &&
           (*(char *)(iVar3 + 0x13) == cStack_12)) {
          return;
        }
        func_0x0c9c6c90();
        return;
      }
      iVar3 = iVar3 + 0x14;
      sVar2 = sVar4;
    } while (sVar4 != sVar1);
  }
  return;
}


