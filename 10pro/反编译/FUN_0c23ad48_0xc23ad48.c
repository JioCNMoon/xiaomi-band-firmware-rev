// FUN_0c23ad48 @ 0xc23ad48  (thumb)

void FUN_0c23ad48(int *param_1,int param_2,undefined4 *param_3,undefined4 param_4,uint param_5,
                 int param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int aiStack_2c [2];
  
  param_3[0xf] = 0;
  *(byte *)(param_3 + 0x10) = *(byte *)(param_3 + 0x10) & 0xfa | 1;
  if (param_3[1] != 0) {
    do {
      wxpay_bind_success(&uStack_40);
      param_3[8] = uStack_40;
      param_3[9] = uStack_3c;
      param_3[10] = uStack_38;
      param_3[0xb] = uStack_34;
      iVar4 = param_3[1];
      uVar2 = param_5;
      iVar1 = param_6;
      iVar3 = iVar4;
      if (iVar4 != 0) {
        do {
          iVar3 = *(int *)(iVar3 + 0x1c);
          if (iVar3 == 0) goto LAB_0c23adc2;
        } while (param_3[2] != *(int *)(iVar3 + 4));
        if ((int)(uint)(param_5 < 0x259) <= param_6) {
          uVar2 = param_5 >> 1 | param_6 << 0x1f;
          iVar1 = param_6 >> 1;
        }
      }
LAB_0c23adc2:
      param_3[0xc] = uVar2;
      param_3[0xd] = iVar1;
      aiStack_2c[0] = param_3[4];
      iVar1 = (*(code *)param_3[3])(param_3 + 4,param_2,param_1[3],iVar4,*(undefined4 *)param_1[2]);
      if (iVar1 == 0) {
        for (iVar1 = param_3[4]; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
          *(int *)(iVar1 + 0xc) = param_1[3];
          *(int *)(iVar1 + 0x10) = param_1[4];
        }
        iVar1 = param_3[1];
        if (iVar1 == 0) {
          if (aiStack_2c[0] == 0) {
            *(undefined1 *)((int)param_3 + 0x39) = 0;
            break;
          }
LAB_0c23ae14:
          FUN_0c2396b8(aiStack_2c,param_2);
        }
        else {
          do {
            iVar1 = *(int *)(iVar1 + 0x1c);
            if (iVar1 == 0) {
              if (aiStack_2c[0] == 0) {
                *(undefined1 *)((int)param_3 + 0x39) = 0;
                return;
              }
              goto LAB_0c23ae14;
            }
          } while (param_3[2] != *(int *)(iVar1 + 4));
          FUN_0c256d08(param_2,param_3[2],param_3[0xc],param_3[0xd],*(undefined1 *)(param_3 + 0xe));
          if (aiStack_2c[0] != 0) goto LAB_0c23ae14;
        }
        *(undefined1 *)((int)param_3 + 0x39) = 0;
        if (param_3[1] != 0) {
          return;
        }
        break;
      }
      if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
         (0 < *(int *)(*param_1 + 8))) {
        FUN_0c23f8c4(param_2,param_1,0x2cb5e968,*param_3);
      }
      if (param_3[4] != 0) {
        FUN_0c2396b8(param_3 + 4,param_2);
      }
      if (aiStack_2c[0] != 0) {
        FUN_0c2396b8(aiStack_2c,param_2);
      }
      iVar3 = param_3[1];
      *(char *)((int)param_3 + 0x39) = (char)iVar1;
      if (iVar3 == 0) break;
      do {
        iVar3 = *(int *)(iVar3 + 0x1c);
        if (iVar3 == 0) {
          param_3[1] = 0;
          goto LAB_0c23aeb4;
        }
      } while (param_3[2] != *(int *)(iVar3 + 4));
      param_3[1] = iVar3;
    } while( true );
  }
LAB_0c23aeb4:
  *(byte *)(param_3 + 0x10) = *(byte *)(param_3 + 0x10) | 2;
  return;
}


