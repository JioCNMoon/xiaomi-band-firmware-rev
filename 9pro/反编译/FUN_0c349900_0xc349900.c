//  @ 0xc349900  (thumb)

undefined4 FUN_0c349900(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = -1;
LAB_0c34991e:
  iVar1 = func_0x0c45eba4(param_2,param_3,0x2c7036ea,0x200ad6b8,0,1);
  if (iVar1 == -1) {
    if (1 < param_2) {
      puVar4 = (undefined4 *)0x2c7055d0;
      do {
        iVar1 = func_0x0c434c78(*puVar4,*(undefined4 *)(param_3 + 4));
        if ((iVar1 == 0) && ((code *)puVar4[1] != (code *)0x0)) {
          iVar3 = (*(code *)puVar4[1])(param_1,param_2 + -2,param_3 + 8);
        }
        puVar4 = puVar4 + 3;
      } while (puVar4 != (undefined4 *)0x2c70560c);
    }
    if (iVar3 < 0) {
      func_0x0c06a09c(0x2c7035cd,*(undefined4 *)(param_3 + 4));
      FUN_0c34987c();
    }
    return 0;
  }
  if (iVar1 != 0x68) goto code_r0x0c34998a;
  FUN_0c34987c();
  goto LAB_0c3499b6;
code_r0x0c34998a:
  if (iVar1 == 0x6c) {
    piVar2 = (int *)func_0x0c06f508();
    if (*piVar2 == 0) {
      func_0x0c06a09c(0x2c7036db,bRam200ad3ac);
    }
    else {
      puVar4 = (undefined4 *)func_0x0c06f508();
      bRam200ad3ac = func_0x0c065b16(*puVar4);
      if (6 < bRam200ad3ac) {
        bRam200ad3ac = 7;
      }
      func_0x0c417d64(0x2c6fc311);
      func_0x0c41d788();
    }
LAB_0c3499b6:
    iVar3 = 0;
  }
  goto LAB_0c34991e;
}


