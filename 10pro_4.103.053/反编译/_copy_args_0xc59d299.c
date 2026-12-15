// _copy_args @ 0xc59d299  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _copy_args(int param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  
  uVar4 = _DAT_0c59d47c;
  uVar3 = _DAT_0c59d468;
  uVar2 = _DAT_0c59d450;
  cVar5 = *param_2;
  if (cVar5 == '\x02') {
    if ((*(short *)(param_2 + 8) == 0x305) &&
       (func_0x0ca4ef40(6,0,_DAT_0c59d458,_DAT_0c59d450,*(undefined4 *)(param_2 + 0xc)),
       *(int *)(param_2 + 0xc) != 2)) {
      return;
    }
  }
  else {
    if (cVar5 == '\x05') {
      cVar5 = *(char *)(param_1 + 0x46);
      if (param_2[8] == '\x1a') {
        if (param_2[0x7c] == '\0') {
          if (cVar5 == '\0') {
            func_0x0ca4ef40(6,0,_DAT_0c59d478,_DAT_0c59d450);
            cVar5 = *(char *)(param_1 + 0x46);
          }
          else {
            if (0 < *(int *)(param_1 + 0x54)) {
              func_0x0c5567c4(param_1 + 0x50);
            }
            if (*_DAT_0c59d46c == '\0') {
              func_0x0c59d060(param_1);
            }
            *(undefined8 *)(param_1 + 0x38) = uRam0c59d440;
            func_0x0c596e18(param_1 + 0xf,0,0x29);
            uVar3 = _DAT_0c59d470;
            uVar2 = _DAT_0c59d450;
            *(undefined1 *)(param_1 + 0xe) = 0;
            *(undefined1 *)(param_1 + 0x46) = 0;
            func_0x0ca4ef40(6,0,uVar3,uVar2);
            cVar5 = *(char *)(param_1 + 0x46);
          }
        }
        else if (cVar5 == '\0') {
          *(undefined1 *)(param_1 + 0x46) = 1;
          func_0x0ca4ef40(6,0,uVar3,uVar2);
          cVar5 = *(char *)(param_1 + 0x46);
        }
        else {
          func_0x0ca4ef40(6,0,_DAT_0c59d474,_DAT_0c59d450);
          cVar5 = *(char *)(param_1 + 0x46);
        }
      }
LAB_0c59d2b6:
      cVar1 = *(char *)(param_1 + 0x47);
      goto joined_r0x0c59d2e0;
    }
    if ((cVar5 == '\a') && ((byte)param_2[8] - 0xd < 2)) {
      if (*(char *)(_DAT_0c59d45c + 0x27) != '\0') {
        *(undefined1 *)(param_1 + 0x45) = 1;
        func_0x0ca4ef40(6,0,uVar4,uVar2);
        cVar5 = *(char *)(param_1 + 0x46);
        goto LAB_0c59d2b6;
      }
      if (0 < *(int *)(param_1 + 0x54)) {
        func_0x0c5567c4(param_1 + 0x50);
      }
      uVar3 = _DAT_0c59d460;
      uVar2 = _DAT_0c59d450;
      *(undefined1 *)(param_1 + 0x45) = 0;
      func_0x0ca4ef40(6,0,uVar3,uVar2);
    }
  }
  cVar5 = *(char *)(param_1 + 0x46);
  cVar1 = *(char *)(param_1 + 0x47);
joined_r0x0c59d2e0:
  if ((cVar5 == '\0') || (*(char *)(param_1 + 0x45) == '\0')) {
    if (cVar1 != '\0') {
      func_0x0c54f0fc(param_1,_DAT_0c59d448,0);
      func_0x0c54f0fc(param_1,_DAT_0c59d44c,0);
      func_0x0ca4ef40(6,0,_DAT_0c59d454,_DAT_0c59d450);
      *(undefined1 *)(param_1 + 0x47) = 0;
      return;
    }
  }
  else if (cVar1 == '\0') {
    func_0x0c54f0a8(param_1,_DAT_0c59d448,0,0,0);
    func_0x0c54f0a8(param_1,_DAT_0c59d44c,0,0,0);
    func_0x0ca4ef40(6,0,_DAT_0c59d464,_DAT_0c59d450);
    *(undefined1 *)(param_1 + 0x47) = 1;
  }
  return;
}


