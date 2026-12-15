// FUN_0c2837ec @ 0xc2837ec  (thumb)

int FUN_0c2837ec(undefined4 *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar1 = param_1;
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 != 0) {
      if (param_3 == (undefined4 *)0x0) {
        iVar2 = -0x16;
        puVar1 = (undefined4 *)0x0;
      }
      else if (param_4 == 0) {
        iVar2 = FUN_0c33adb4(*param_1,param_2,0xffffffff,*param_3,param_3[1],0);
        puVar1 = (undefined4 *)0x0;
      }
      else {
        puVar1 = (undefined4 *)ps_record_2(0x6c,1);
        if (puVar1 == (undefined4 *)0x0) {
          iVar2 = -0xc;
        }
        else {
          uVar3 = *param_3;
          puVar1[7] = param_1;
          puVar1[4] = uVar3;
          puVar1[5] = param_3[1];
          puVar1[6] = param_4;
          puVar1[2] = param_5;
          puVar1[3] = param_2;
          puVar4 = (undefined4 *)param_1[3];
          *puVar1 = 0;
          puVar1[0x19] = param_1 + 2;
          puVar1[0x1a] = puVar4;
          *puVar4 = puVar1 + 0x19;
          param_1[3] = puVar1 + 0x19;
          iVar2 = FUN_0c27e734(param_1[1],puVar1 + 8,0xc283671,0xc2832c1);
          if (iVar2 == 0) {
            return 0;
          }
        }
      }
      goto LAB_0c283862;
    }
    puVar1 = (undefined4 *)0x0;
  }
  iVar2 = -0x16;
LAB_0c283862:
  FUN_0ca57f88(puVar1);
  return iVar2;
}


