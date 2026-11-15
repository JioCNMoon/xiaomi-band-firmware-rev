/* healthd @ 0xc70fcee */

undefined4
healthd(undefined4 param_1,undefined4 param_2,undefined4 *param_3,byte param_4,undefined4 param_5,
       int param_6,undefined4 param_7,undefined4 param_8,undefined4 *param_9)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  
  do {
    if ((param_4 & 0xf) == 9) {
      piVar3 = (int *)*param_3;
      if (piVar3 != (int *)0x0) {
        pcVar2 = *(code **)(*piVar3 + 4);
        if (pcVar2 == (code *)0x0) goto code_r0x0c70fd18;
        do {
          iVar1 = (*pcVar2)();
          if (iVar1 == 0) {
            return 0;
          }
          while( true ) {
            piVar3 = (int *)piVar3[2];
            if (piVar3 == (int *)0x0) goto code_r0x0c70fce0;
            pcVar2 = *(code **)(*piVar3 + 4);
            if (pcVar2 != (code *)0x0) break;
code_r0x0c70fd18:
            iVar1 = func_0x0c70fa3c();
            if (iVar1 == 0) {
              return 0;
            }
          }
        } while( true );
      }
    }
    else {
      iVar1 = func_0x0c70fa3c();
      if (iVar1 == 0) {
        return 0;
      }
    }
code_r0x0c70fce0:
    iVar1 = func_0x0c70d34c();
    if (iVar1 == 0) {
      return 1;
    }
    param_4 = *(byte *)(param_6 + 2);
    param_3 = param_9;
  } while( true );
}

