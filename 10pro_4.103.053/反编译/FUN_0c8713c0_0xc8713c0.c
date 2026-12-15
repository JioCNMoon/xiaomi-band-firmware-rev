// FUN_0c8713c0 @ 0xc8713c0  (thumb)

undefined4 * FUN_0c8713c0(undefined4 *param_1,char *param_2,int param_3,int param_4)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 auStack_38 [2];
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  func_0x0c595e00(auStack_38,0,0x20);
  iVar3 = *(int *)(param_2 + 0x1c);
  iVar4 = *(int *)(param_2 + 4);
  if (*(int *)(param_2 + 4) == 0) {
    iVar4 = param_3;
  }
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_4 + 0x1c);
  }
  cVar1 = *param_2;
  if (cVar1 == '\x01') {
    cVar2 = param_2[8];
  }
  else {
    if (cVar1 != '\x02') {
      auStack_38[0] = CONCAT31(auStack_38[0]._1_3_,1);
      iStack_30 = (uint)iStack_30._1_3_ << 8;
      uStack_2c = *(undefined4 *)(param_4 + 0xc);
      uStack_28 = *(undefined4 *)(param_4 + 0x10);
      uStack_24 = *(undefined4 *)(param_4 + 0x14);
      uStack_20 = *(undefined4 *)(param_4 + 0x18);
      goto LAB_0c87140c;
    }
    cVar2 = '\0';
  }
  auStack_38[0] = CONCAT31(auStack_38[0]._1_3_,cVar1);
  iStack_30 = CONCAT31(iStack_30._1_3_,cVar2);
  uStack_2c = *(undefined4 *)(param_2 + 0xc);
  uStack_28 = *(undefined4 *)(param_2 + 0x10);
  uStack_24 = *(undefined4 *)(param_2 + 0x14);
  uStack_20 = *(undefined4 *)(param_2 + 0x18);
LAB_0c87140c:
  *param_1 = auStack_38[0];
  param_1[1] = iVar4;
  param_1[2] = iStack_30;
  param_1[3] = uStack_2c;
  param_1[4] = uStack_28;
  param_1[5] = uStack_24;
  param_1[6] = uStack_20;
  param_1[7] = iVar3;
  return param_1;
}


