// FUN_0c475f38 @ 0xc475f38  (thumb)

void FUN_0c475f38(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uVar3 = (uint)*(byte *)(param_1 + 0xe6);
  if (uVar3 == 0) {
    FUN_0c1309d0(&uStack_48);
    if (param_2 == -1) {
      func_0x0c4349c0(param_1 + 200,0,0x10);
    }
    else {
      iVar1 = FUN_0c124bb8(param_1 + 0x60,param_2);
      if (iVar1 != 0) {
        iStack_34 = iVar1;
        uStack_30 = uVar3;
        uStack_2c = uVar3;
        uVar5 = draw_message_empty(&iStack_34);
        while ((int)uVar5 != 0) {
          iVar1 = *(int *)((int)uVar5 + 0xc);
          iVar4 = *(int *)(iVar1 + 0xc);
          if ((iVar4 != 0) && (-1 < *(int *)(*(int *)(iVar4 + 0x230) + 0x4c) << 0x1c)) {
            *(undefined4 *)(iVar4 + 0x2c0) = param_3;
          }
          FUN_0c125168(iVar1,(int)((ulonglong)uVar5 >> 0x20),0,0,8);
          uVar5 = draw_message_empty(&iStack_34);
        }
        FUN_0c1309d0(&uStack_60);
        uStack_48 = uStack_60;
        uStack_44 = uStack_5c;
        uStack_40 = uStack_58;
        uStack_3c = uStack_54;
      }
    }
    iVar1 = 0;
    do {
      do {
        uVar2 = FUN_0c4759d4(uStack_48,uStack_44,uStack_40,*(undefined4 *)(param_1 + 0x5c),
                             &iStack_4c);
        *(undefined4 *)(param_1 + 0x5c) = uVar2;
        if (iStack_4c == 0) {
LAB_0c475fae:
          *param_4 = *(undefined4 *)(param_1 + 0x10);
          goto LAB_0c47603e;
        }
        iVar4 = *(int *)(iStack_4c + 0x20);
        FUN_0c475e68(uStack_48,uStack_44,uStack_40,param_1,iVar4);
        if (iStack_4c == 0) goto LAB_0c475fae;
      } while (iVar4 == 0);
      logo_page(iVar4,&iStack_34);
      iVar1 = no_need_ringing_set(param_1,&uStack_48,iVar4);
      FUN_0c124ba6(&iStack_34);
    } while ((0 < iVar1) || (iVar1 = FUN_0c12569c(param_1,iVar4), iVar1 == 0));
LAB_0c47603e:
    if (iVar1 < 1) {
      logo_label2(param_1);
    }
  }
  return;
}


