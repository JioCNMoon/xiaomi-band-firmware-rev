// FUN_0c2fa600 @ 0xc2fa600  (thumb)

void FUN_0c2fa600(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0c3042a4(6);
  if (iVar1 != 0) {
    FUN_0c130d20(6,0x2cb54fe4,*param_1,param_1[7]);
  }
  if ((*param_1 == '\0') || (param_1[7] != '\0')) {
    puVar2 = (undefined4 *)0x20103dfa;
    do {
      iVar1 = FUN_0c2e8f5c(puVar2,param_1 + 1);
      if (iVar1 == 0) {
        puVar2[1] = 0;
        *(undefined2 *)(puVar2 + 2) = 0;
        cRam20103df8 = cRam20103df8 + -1;
        *puVar2 = 0;
        aod_alarm_cb(param_1);
        return;
      }
      puVar2 = (undefined4 *)((int)puVar2 + 10);
    } while (puVar2 != (undefined4 *)0x20103e22);
  }
  aod_alarm_cb(param_1);
  return;
}


