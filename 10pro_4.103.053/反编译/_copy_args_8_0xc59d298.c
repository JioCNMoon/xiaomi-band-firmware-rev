// _copy_args_8 @ 0xc59d298  (thumb)

void _copy_args_8(int param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  
  cVar2 = *param_2;
  if (cVar2 == '\x02') {
    if ((*(short *)(param_2 + 8) == 0x305) &&
       (FUN_0ca4ef40(6,0,0x2cc36914,0x2cc367bc,*(undefined4 *)(param_2 + 0xc)),
       *(int *)(param_2 + 0xc) != 2)) {
      return;
    }
  }
  else {
    if (cVar2 == '\x05') {
      cVar2 = *(char *)(param_1 + 0x46);
      if (param_2[8] == '\x1a') {
        if (param_2[0x7c] == '\0') {
          if (cVar2 == '\0') {
            FUN_0ca4ef40(6,0,0x2cc36968,0x2cc367bc);
            cVar2 = *(char *)(param_1 + 0x46);
          }
          else {
            if (0 < *(int *)(param_1 + 0x54)) {
              FUN_0c5567c4(param_1 + 0x50);
            }
            if (cRam200d77a9 == '\0') {
              FUN_0c59d060(param_1);
            }
            *(undefined8 *)(param_1 + 0x38) = 0;
            func_0x0c596e18(param_1 + 0xf,0,0x29);
            *(undefined1 *)(param_1 + 0xe) = 0;
            *(undefined1 *)(param_1 + 0x46) = 0;
            FUN_0ca4ef40(6,0,0x2cc36954,0x2cc367bc);
            cVar2 = *(char *)(param_1 + 0x46);
          }
        }
        else if (cVar2 == '\0') {
          *(undefined1 *)(param_1 + 0x46) = 1;
          FUN_0ca4ef40(6,0,0x2cc36928,0x2cc367bc);
          cVar2 = *(char *)(param_1 + 0x46);
        }
        else {
          FUN_0ca4ef40(6,0,0x2cc3693c,0x2cc367bc);
          cVar2 = *(char *)(param_1 + 0x46);
        }
      }
LAB_0c59d2b6:
      cVar1 = *(char *)(param_1 + 0x47);
      goto joined_r0x0c59d2e0;
    }
    if ((cVar2 == '\a') && ((byte)param_2[8] - 0xd < 2)) {
      if (cRam201041cb != '\0') {
        *(undefined1 *)(param_1 + 0x45) = 1;
        FUN_0ca4ef40(6,0,0x2cc36980,0x2cc367bc);
        cVar2 = *(char *)(param_1 + 0x46);
        goto LAB_0c59d2b6;
      }
      if (0 < *(int *)(param_1 + 0x54)) {
        FUN_0c5567c4(param_1 + 0x50);
      }
      *(undefined1 *)(param_1 + 0x45) = 0;
      FUN_0ca4ef40(6,0,0x2cc3698c,0x2cc367bc);
    }
  }
  cVar2 = *(char *)(param_1 + 0x46);
  cVar1 = *(char *)(param_1 + 0x47);
joined_r0x0c59d2e0:
  if ((cVar2 == '\0') || (*(char *)(param_1 + 0x45) == '\0')) {
    if (cVar1 != '\0') {
      FUN_0c54f0fc(param_1,0x2ce0a778,0);
      FUN_0c54f0fc(param_1,0x2ce0a738,0);
      FUN_0ca4ef40(6,0,0x2cc312d8,0x2cc367bc);
      *(undefined1 *)(param_1 + 0x47) = 0;
      return;
    }
  }
  else if (cVar1 == '\0') {
    FUN_0c54f0a8(param_1,0x2ce0a778,0,0,0);
    FUN_0c54f0a8(param_1,0x2ce0a738,0,0,0);
    FUN_0ca4ef40(6,0,0x2cc367c4,0x2cc367bc);
    *(undefined1 *)(param_1 + 0x47) = 1;
  }
  return;
}


