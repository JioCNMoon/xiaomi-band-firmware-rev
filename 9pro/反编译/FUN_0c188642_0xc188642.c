// FUN_0c188642 @ 0xc188642  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c188642(int *param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  char cVar1;
  code *pcVar2;
  
  if (param_3 != (undefined4 *)0x2c673054) {
    if (param_3 != (undefined4 *)0x2c67305c) {
      if (param_3 == _FUN_0c1886ec) {
        pcVar2 = *(code **)(*param_1 + 0x6c);
      }
      else if (param_3 == (undefined4 *)0x2c63c578) {
        pcVar2 = *(code **)(*param_1 + 0x68);
      }
      else if (param_3 == (undefined4 *)0x2c67303c) {
        pcVar2 = *(code **)(*param_1 + 0x60);
      }
      else if (param_3 == (undefined4 *)0x2c673024) {
        pcVar2 = *(code **)(*param_1 + 100);
      }
      else if (param_3 == (undefined4 *)0x2c67306c) {
        cVar1 = *(char *)(param_4 + 8);
        *(char *)((int)param_1 + 0xd) = cVar1;
        if (cVar1 != '\x02') {
          return;
        }
        param_4 = 0x2c65ed16;
        pcVar2 = *(code **)(*param_1 + 0x74);
      }
      else if (param_3 == (undefined4 *)0x2c673044) {
        if (*(char *)(param_4 + 8) != '\0') {
          return;
        }
        param_4 = 0x2c6710a7;
        pcVar2 = *(code **)(*param_1 + 0x74);
      }
      else {
        if (param_3 != (undefined4 *)0x2c67302c) {
          FUN_0c06b0e8(6,0x2c6710af,0x2c6710ab,*param_3,param_4);
          return;
        }
        pcVar2 = *(code **)(*param_1 + 0x70);
      }
      (*pcVar2)(param_1,param_4);
      return;
    }
    if ((*(char *)(param_4 + 0xd) != '\x03') && (-1 < (int)((uint)*(byte *)(param_4 + 0xc) << 0x1e))
       ) {
      return;
    }
  }
  FUN_0c441050(param_1);
  return;
}


