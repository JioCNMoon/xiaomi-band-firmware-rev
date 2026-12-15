// FUN_0c982a1c @ 0xc982a1c  (thumb)

int FUN_0c982a1c(int *param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  char cStack_5a;
  undefined1 uStack_59;
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined2 uStack_52;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  char *pcStack_38;
  undefined4 uStack_34;
  
  FUN_0c983d1c(0x2ce0f48c,0x2cced2e4);
  if ((*param_1 == 5) || (*param_1 == 0x36)) {
    if (*(byte *)(param_1 + 9) != param_3) {
      if (param_3 == 0) {
        iVar4 = FUN_0c9823d8(param_1,0);
        if (iVar4 < 0) {
          FUN_0c983d6c(0x2ce0f48c,0x2ccef950);
        }
        puVar1 = *(undefined4 **)(param_1[0xe] + 8);
        if ((puVar1 != (undefined4 *)0x0) && (pcVar2 = (code *)*puVar1, pcVar2 != (code *)0x0)) {
          (*pcVar2)(*(undefined4 *)(param_1[0xe] + 4),0);
        }
        FUN_0c983918(param_1 + 0x20,*param_1,0);
      }
      else {
        puVar1 = *(undefined4 **)(param_1[0xe] + 8);
        if ((puVar1 != (undefined4 *)0x0) && (pcVar2 = (code *)*puVar1, pcVar2 != (code *)0x0)) {
          (*pcVar2)(*(undefined4 *)(param_1[0xe] + 4),1);
          FUN_0ca545cc(15000);
          iVar4 = 0;
          do {
            iVar3 = param_1[0xe];
            uStack_54 = *(undefined2 *)(*(int *)(iVar3 + 4) + 4);
            uStack_58 = *(undefined4 *)(*(int *)(iVar3 + 4) + 8);
            uStack_4c = 1;
            uStack_52 = 0x40;
            uStack_59 = 0x3e;
            uStack_40 = *(undefined4 *)(*(int *)(iVar3 + 4) + 8);
            uStack_3c = *(undefined2 *)(*(int *)(iVar3 + 4) + 4);
            uStack_3a = 1;
            pcStack_38 = &cStack_5a;
            uStack_34 = 1;
            puStack_50 = &uStack_59;
            iVar3 = FUN_0c9810f0(param_1,&uStack_58,2);
            if (iVar3 < 0) {
              FUN_0c983d6c(0x2ce0f48c,0x2cceed98);
LAB_0c982bd4:
              FUN_0c983d6c(0x2ce0f48c,0x2ccef8cc,cStack_5a);
            }
            else {
              if (cStack_5a != -0x1b) goto LAB_0c982bd4;
              if (iVar3 == 0) {
                if (iVar4 == 0) {
                  iVar4 = FUN_0c9821dc(param_1);
                  goto joined_r0x0c982bc6;
                }
                break;
              }
            }
            iVar4 = iVar4 + 1;
            FUN_0ca545cc(3000);
          } while (iVar4 != 3);
          FUN_0c983d6c(0x2ce0f48c,0x2ccef8d8,iVar4);
        }
        iVar4 = FUN_0c9821dc(param_1);
joined_r0x0c982bc6:
        if (iVar4 < 0) {
          FUN_0c983d6c(0x2ce0f48c,0x2ccef8ec);
          iVar4 = FUN_0c9823d8(param_1,1);
        }
        else {
          iVar4 = FUN_0c9823d8(param_1,1);
        }
        if (iVar4 < 0) {
          FUN_0c983d6c(0x2ce0f48c,0x2ccef900);
          puVar1 = *(undefined4 **)(param_1[0xe] + 8);
          if ((puVar1 != (undefined4 *)0x0) && (pcVar2 = (code *)*puVar1, pcVar2 != (code *)0x0)) {
            (*pcVar2)(*(undefined4 *)(param_1[0xe] + 4),0);
            FUN_0ca545cc(15000);
            (*(code *)**(undefined4 **)(param_1[0xe] + 8))(*(undefined4 *)(param_1[0xe] + 4),1);
            FUN_0ca545cc(15000);
          }
          iVar4 = FUN_0c9823d8(param_1,1);
          if (iVar4 < 0) {
            FUN_0c983d6c(0x2ce0f48c,0x2ccef924,iVar4);
            puVar1 = *(undefined4 **)(param_1[0xe] + 8);
            if (puVar1 == (undefined4 *)0x0) {
              return iVar4;
            }
            pcVar2 = (code *)*puVar1;
            if (pcVar2 != (code *)0x0) {
              (*pcVar2)(*(undefined4 *)(param_1[0xe] + 4),0);
              return iVar4;
            }
            return iVar4;
          }
        }
      }
      *(char *)((int)param_1 + 0x7d) = (char)param_3;
      *(char *)(param_1 + 9) = (char)param_3;
    }
    iVar4 = 0;
  }
  else {
    iVar4 = -0x16;
  }
  return iVar4;
}


