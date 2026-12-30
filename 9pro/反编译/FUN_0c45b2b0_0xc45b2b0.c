// FUN_0c45b2b0 @ 0xc45b2b0  (thumb)

undefined4
FUN_0c45b2b0(int *param_1,uint param_2,int param_3,int *param_4,int param_5,undefined1 param_6)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  param_4[2] = param_5 + param_2;
  while ((param_1 != (int *)0x0 &&
         (pbVar1 = (byte *)(param_1 + 1), -1 < (int)(param_3 - (uint)*pbVar1)))) {
    param_1 = (int *)*param_1;
    param_3 = param_3 - (uint)*pbVar1;
  }
  do {
    uVar2 = 0x80 - *(byte *)((int)param_4 + 5);
    if ((int)(param_5 - uVar2) < 0) break;
    *(char *)(param_4 + 1) = (char)uVar2;
    param_5 = param_5 - (uVar2 & 0xff);
    iVar4 = *param_4;
    if (iVar4 == 0) {
      iVar4 = FUN_0c06f814(param_6);
      if (iVar4 == 0) {
        return 0xfffffff4;
      }
      *param_4 = iVar4;
    }
    else {
      *(undefined2 *)(iVar4 + 4) = 0;
      *(undefined4 *)(iVar4 + 8) = 0;
    }
    param_4 = (int *)*param_4;
  } while (param_4 != (int *)0x0);
  do {
    if ((param_1 == (int *)0x0) || (param_2 == 0)) {
      return 0;
    }
    uVar2 = (uint)*(byte *)(param_1 + 1) - param_3;
    if (param_2 <= (uint)*(byte *)(param_1 + 1) - param_3) {
      uVar2 = param_2;
    }
    uVar3 = (0x80 - (uint)*(byte *)((int)param_4 + 5)) - param_5;
    if (uVar3 <= uVar2) {
      uVar2 = uVar3;
    }
    param_2 = param_2 - uVar2;
    func_0x0c4349f0((uint)*(byte *)((int)param_4 + 5) + param_5 + 0xc + (int)param_4,
                    (uint)*(byte *)((int)param_1 + 5) + param_3 + 0xc + (int)param_1);
    param_5 = param_5 + uVar2;
    *(char *)(param_4 + 1) = (char)param_5;
    param_3 = param_3 + uVar2;
    if ((int)(uint)*(byte *)(param_1 + 1) <= param_3) {
      do {
        param_1 = (int *)*param_1;
        if (param_1 == (int *)0x0) {
          param_3 = 0;
          goto LAB_0c45b37e;
        }
      } while (*(char *)(param_1 + 1) == '\0');
      param_3 = 0;
    }
LAB_0c45b37e:
    if (0x7f < (int)((uint)*(byte *)((int)param_4 + 5) + param_5)) {
      if (param_1 == (int *)0x0) {
        return 0;
      }
      iVar4 = *param_4;
      if (iVar4 == 0) {
        iVar4 = FUN_0c06f814(param_6);
        if (iVar4 == 0) {
          return 0xfffffff4;
        }
        *param_4 = iVar4;
      }
      else {
        *(undefined2 *)(iVar4 + 4) = 0;
        *(undefined4 *)(iVar4 + 8) = 0;
      }
      param_5 = 0;
      param_4 = (int *)*param_4;
    }
  } while( true );
}


