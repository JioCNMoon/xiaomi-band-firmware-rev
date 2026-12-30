// FUN_0c109000 @ 0xc109000  (thumb)

undefined4 FUN_0c109000(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  char *apcStack_2c [2];
  
  apcStack_2c[0] = (char *)0x0;
  iVar2 = FUN_0c130c48(param_2,0x2cb49cb0,4);
  if (iVar2 == 0) {
    iVar2 = FUN_0c1496bc();
    apcStack_2c[0] = (char *)(param_2 + 4);
  }
  else {
    iVar2 = FUN_0c12c2f0(param_2,apcStack_2c,10);
    if (apcStack_2c[0] == (char *)0x0) goto LAB_0c1090dc;
  }
  if (*apcStack_2c[0] == '/') {
    apcStack_2c[0] = apcStack_2c[0] + 1;
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cb26764,0x2ccbf8a4,iVar2);
      return 0xfffffffe;
    }
    iVar3 = FUN_0c145910(iVar2);
    pcVar1 = apcStack_2c[0];
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2cb263b4,0x2ccbf8a4,iVar2);
      return 0xfffffffe;
    }
    iVar3 = 6;
    uVar5 = 0x2cb5f484;
    piVar7 = (int *)0x2ccbf950;
    do {
      piVar8 = piVar7 + 1;
      iVar6 = *piVar7;
      iVar4 = FUN_0c130c48(uVar5,pcVar1,iVar3);
      if (iVar4 == 0) {
        if (pcVar1[iVar3] == '\0') {
          if (iVar6 != 0) {
            if (*(char *)(iVar6 + 9) == '\b') {
              iVar3 = screen_init(0x10c);
              if (iVar3 == 0) {
                FUN_0c130d20(3,0x2cb2630c,0x2ccbf8a4);
                return 0xfffffff4;
              }
              *(int *)(iVar3 + 4) = iVar6;
              *(int *)(iVar3 + 8) = iVar2;
              *(int *)(param_1 + 0x14) = iVar3;
              return 0;
            }
LAB_0c10908e:
            FUN_0c130d20(3,0x2cb269b4,0x2ccbf8a4,param_2);
            return 0xffffffeb;
          }
          break;
        }
        if (((pcVar1[iVar3] == '/') && (pcVar1[iVar3 + 1] == '\0')) &&
           (*(char *)(iVar6 + 9) == '\x04')) goto LAB_0c10908e;
      }
      if (piVar8 == (int *)0x2ccbf978) break;
      uVar5 = *(undefined4 *)*piVar8;
      iVar3 = func_0x0c4c85b0(uVar5);
      piVar7 = piVar8;
    } while( true );
  }
LAB_0c1090dc:
  FUN_0c130d20(3,0x2cb26744,0x2ccbf8a4,param_2);
  return 0xfffffffe;
}


