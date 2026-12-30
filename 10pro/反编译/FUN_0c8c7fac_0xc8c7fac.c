// FUN_0c8c7fac @ 0xc8c7fac  (thumb)

void FUN_0c8c7fac(int *param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  code *apcStack_44 [3];
  undefined1 auStack_38 [4];
  int *piStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar1 = FUN_0c862400();
  if (*(code **)(*param_1 + 0xb4) == (code *)&UNK_0c9845b5) {
    uVar5 = *(undefined8 *)(param_1 + 0x8e);
    if (param_1[0x8f] == -1 && param_1[0x8e] == -1) {
LAB_0c8c800c:
      iVar2 = heartrate_setting_topic_push(uVar1,param_2,apcStack_44);
      if (iVar2 == 0) {
        return;
      }
      if (apcStack_44[0] == (code *)0x0) {
        return;
      }
      piStack_34 = param_1;
      (*apcStack_44[0])(auStack_38,&uStack_2c);
      puVar3 = (undefined4 *)*param_3;
      *puVar3 = uStack_2c;
      puVar3[1] = uStack_28;
      puVar3[2] = uStack_24;
      *(undefined1 *)(*param_3 + 0xc) = 5;
      return;
    }
  }
  else {
    lVar4 = (**(code **)(*param_1 + 0xb4))(param_1);
    if (lVar4 == -1) goto LAB_0c8c800c;
    if (*(code **)(*param_1 + 0xb4) == (code *)&UNK_0c9845b5) {
      uVar5 = *(undefined8 *)(param_1 + 0x8e);
    }
    else {
      uVar5 = (**(code **)(*param_1 + 0xb4))(param_1);
    }
  }
  puVar3 = (undefined4 *)*param_3;
  hr_algo_hr_enable(&uStack_58,uVar1,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),param_2);
  *puVar3 = uStack_58;
  puVar3[1] = uStack_54;
  puVar3[2] = uStack_50;
  puVar3[3] = uStack_4c;
  return;
}


