// FUN_0c6ea070 @ 0xc6ea070  (thumb)

void FUN_0c6ea070(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 auStack_128 [28];
  char cStack_10c;
  char acStack_10b [231];
  
  if (param_1 == 0) {
    return;
  }
  func_0x0c596e18(auStack_128,0,0x100);
  if (param_2 == 0) {
    func_0x0c595e00(auStack_128,0,0x100);
    FUN_0ca46938(auStack_128,0x100,0x2cbf3b7c,0x2cc74bbc,param_1);
    pcVar5 = acStack_10b;
    do {
      pcVar5 = pcVar5 + 1;
      if (*pcVar5 == '.') {
        *pcVar5 = '_';
      }
    } while (pcVar5 != acStack_10b + 0xe2);
    FUN_0ca4ec80(auStack_128,0x2cc88768,0x100);
    iVar1 = FUN_0c8a2e9c();
    puVar7 = auStack_128;
    FUN_0ca4ef40(6,0,0x2cc74e50,0x2cc74620,0x2cdd3ef4,auStack_128,iVar1);
    if (iVar1 != 0) {
      iVar6 = 0;
      do {
        piVar3 = (int *)FUN_0c8a2fb0(iVar6);
        if ((((piVar3 != (int *)0x0) && (piVar3[1] < 0)) && ((int *)piVar3[0x1a] != (int *)0x0)) &&
           (((iVar4 = *(int *)piVar3[0x1a], iVar4 != 0 && (iVar4 = *(int *)(iVar4 + 4), iVar4 != 0))
            && (iVar4 = func_0x0c597140(iVar4,param_1), iVar4 == 0)))) {
          iVar4 = FUN_0c8a316c(*piVar3,piVar3[1],auStack_128);
          if (piVar3[1] == iRam2010999c && *piVar3 == iRam20109998) {
            FUN_0c6e7fc8();
          }
          if (iVar4 == 0) {
            FUN_0ca4ef40(3,0,0x2cc74e7c,0x2cc74620,0x2cdd3ef4,puVar7,*piVar3,piVar3[1],piVar3[2]);
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar1 != iVar6);
      return;
    }
  }
  else {
    func_0x0c595e00(auStack_128,0,0x100);
    FUN_0ca46938(auStack_128,0x100,0x2cbf3b7c,0x2cc74b9c,param_1);
    pcVar5 = &cStack_10c;
    do {
      pcVar5 = pcVar5 + 1;
      if (*pcVar5 == '.') {
        *pcVar5 = '_';
      }
    } while (pcVar5 != acStack_10b + 0xe2);
    FUN_0ca4ec80(auStack_128,0x2cc88768,0x100);
    iVar1 = FUN_0c8a2e9c();
    puVar7 = auStack_128;
    FUN_0ca4ef40(6,0,0x2cc74e24,0x2cc74620,0x2cdd3ef4,auStack_128,iVar1);
    iVar6 = 0;
    if (iVar1 != 0) {
      do {
        puVar2 = (undefined4 *)FUN_0c8a2fb0(iVar6);
        if (((puVar2 != (undefined4 *)0x0) && ((int)puVar2[1] < 0)) &&
           ((((int *)puVar2[0x1a] != (int *)0x0 &&
             (((iVar4 = *(int *)puVar2[0x1a], iVar4 != 0 &&
               (iVar4 = *(int *)(iVar4 + 4), iVar4 != 0)) &&
              (iVar4 = func_0x0c597140(iVar4,param_1), iVar4 == 0)))) &&
            (iVar4 = FUN_0c8a3070(*puVar2,puVar2[1],auStack_128), iVar4 == 0)))) {
          FUN_0ca4ef40(3,0,0x2cc74e7c,0x2cc74620,0x2cdd3ef4,puVar7,*puVar2,puVar2[1],puVar2[2]);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != iVar1);
    }
  }
  return;
}


