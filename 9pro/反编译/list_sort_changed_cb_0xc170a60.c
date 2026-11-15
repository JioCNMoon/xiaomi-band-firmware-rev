// list_sort_changed_cb @ 0xc170a60  (thumb)

undefined4 list_sort_changed_cb(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  undefined8 uVar7;
  int in_stack_00000000;
  int in_stack_00000004;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [28];
  
  iVar2 = func_0x0c14e910(param_1,auStack_40,in_stack_00000000);
  if (iVar2 == 0) {
    puVar6 = (uint *)(in_stack_00000004 + -8);
    for (iVar2 = 0; iVar2 < in_stack_00000000; iVar2 = iVar2 + 1) {
      uVar5 = puVar6[2];
      if (puVar6[3] != 0) {
        iVar4 = func_0x0c153df4(param_1,&uStack_48);
        uVar1 = uStack_44;
        uVar3 = uStack_48;
        if (iVar4 == 0) {
          iVar4 = func_0x0c4865bc(uStack_48,uStack_44,0,0);
          if ((iVar4 == 0) && (iVar4 = func_0x0c4865f8(uVar3,uVar1,0,0x4130ffff), iVar4 == 0)) {
            uVar5 = func_0x0c486638(uVar3,uVar1);
            uVar7 = func_0x0c486004();
            iVar4 = func_0x0c4865a8(uVar3,uVar1,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
            if (iVar4 != 0) goto LAB_0c170b08;
          }
LAB_0c170aa4:
          func_0x0c14d9ea(param_1,0x2c66365c);
        }
        goto LAB_0c170aac;
      }
      if (0x10ffff < uVar5) goto LAB_0c170aa4;
LAB_0c170b08:
      iVar4 = func_0x0c14e608(auStack_40,uVar5);
      if (iVar4 != 0) goto LAB_0c170aac;
      puVar6 = puVar6 + 2;
    }
    uVar3 = func_0x0c14efb0(auStack_40);
  }
  else {
LAB_0c170aac:
    func_0x0c14b038(auStack_40);
    uVar3 = 0;
  }
  return uVar3;
}


