/* dnd_rule_refresh_alarm @ 0xc424b14 */

void dnd_rule_refresh_alarm(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_r5;
  uint unaff_r6;
  undefined4 *unaff_r8;
  int unaff_r9;
  uint in_r12;
  int in_lr;
  
  uVar4 = param_2 >> 0x1c;
  uVar1 = uVar4;
  do {
    if (uVar1 == 0) {
      iVar2 = 0x1d;
      iVar3 = 0x1d;
      if (in_lr < 0x1e) {
code_r0x0c424b22:
        if (uVar4 == param_2) {
          param_4 = param_2 - param_4;
          if (param_4 != 0) {
            param_4 = 1;
          }
        }
        else {
          param_4 = 0;
        }
        *unaff_r8 = unaff_r5;
        unaff_r8[1] = param_2;
        unaff_r8[2] = (iVar2 - in_lr) + 1;
        unaff_r8[3] = param_4;
        return;
      }
    }
    else {
      iVar3 = 0x1e;
      iVar2 = 0x1e;
      if (in_lr < 0x1f) goto code_r0x0c424b22;
    }
    uVar1 = param_4 - 2;
    in_lr = in_lr - iVar3;
    param_4 = param_4 + -1;
    if (unaff_r6 == 0) {
      param_2 = param_2 - 1;
    }
    if (uVar4 == param_2) {
      unaff_r6 = unaff_r6 ^ 1;
    }
    uVar1 = unaff_r9 >> (uVar1 & 0xff) & in_r12;
  } while( true );
}

