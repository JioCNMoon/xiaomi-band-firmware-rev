// FUN_0c109142 @ 0xc109142  (thumb)

undefined4 FUN_0c109142(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  char *pcVar7;
  int iVar8;
  char *apcStack_2c [2];
  
  apcStack_2c[0] = param_4;
  iVar2 = FUN_0c130c48(param_1,0x2cb49cb0,4);
  if (iVar2 == 0) {
    iVar2 = FUN_0c1496bc();
    apcStack_2c[0] = (char *)(param_1 + 4);
  }
  else {
    iVar2 = FUN_0c12c2f0(param_1,apcStack_2c,10);
    if (apcStack_2c[0] == (char *)0x0) {
LAB_0c1091a8:
      FUN_0c130d20(3,0x2cb26744,0x2ccbf90c,param_1);
      return 0xfffffffe;
    }
  }
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cb26764,0x2ccbf90c,iVar2);
  }
  else {
    iVar3 = FUN_0c145910(iVar2);
    if (iVar3 != 0) {
      func_0x0c4c8980(param_2,0,0x68);
      cVar1 = *apcStack_2c[0];
      if (cVar1 != '\0') {
        if (cVar1 != '/') {
          FUN_0c130d20(3,0x2cb269e0,0x2ccbf90c,cVar1,param_1);
          return 0xfffffffe;
        }
        if (apcStack_2c[0][1] != '\0') {
          pcVar7 = apcStack_2c[0] + 1;
          iVar2 = 6;
          uVar4 = 0x2cb5f484;
          piVar5 = (int *)0x2ccbf950;
          apcStack_2c[0] = pcVar7;
          do {
            piVar6 = piVar5 + 1;
            iVar8 = *piVar5;
            iVar3 = FUN_0c130c48(uVar4,pcVar7,iVar2);
            if (iVar3 == 0) {
              if (pcVar7[iVar2] == '\0') {
                if (iVar8 != 0) {
                  if (*(char *)(iVar8 + 9) != '\b') break;
                  uVar4 = 0x8124;
                  goto LAB_0c109188;
                }
                goto LAB_0c1091a8;
              }
              if (((pcVar7[iVar2] == '/') && (pcVar7[iVar2 + 1] == '\0')) &&
                 (*(char *)(iVar8 + 9) == '\x04')) break;
            }
            if (piVar6 == (int *)0x2ccbf978) goto LAB_0c1091a8;
            uVar4 = *(undefined4 *)*piVar6;
            iVar2 = func_0x0c4c85b0(uVar4);
            piVar5 = piVar6;
          } while( true );
        }
      }
      uVar4 = 0x4124;
LAB_0c109188:
      *(undefined4 *)(param_2 + 8) = uVar4;
      return 0;
    }
    FUN_0c130d20(3,0x2cb263b4,0x2ccbf90c,iVar2);
  }
  return 0xfffffffe;
}


