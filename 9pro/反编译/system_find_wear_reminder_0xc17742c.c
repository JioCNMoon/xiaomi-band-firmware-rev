// system_find_wear_reminder @ 0xc17742c  (thumb)

int * system_find_wear_reminder(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int extraout_r1;
  int iVar7;
  undefined4 *in_stack_00000008;
  int in_stack_0000000c;
  int *piStack_30;
  uint uStack_2c;
  int *piStack_28;
  uint uStack_24;
  
  iVar6 = in_stack_0000000c + 0x23;
  puVar2 = (undefined4 *)func_0x0c15235c();
  if (puVar2 == (undefined4 *)0x0) {
    *in_stack_00000008 = 0;
  }
  else {
    if (puVar2[1] != 3) {
      iVar3 = func_0x0c152346(*puVar2,puVar2[1],in_stack_0000000c + 0x1f);
      iVar4 = iVar3;
      if (iVar3 == 0) {
        iVar4 = func_0x0c064b8a(0x2c65dea0,0xb684,0);
      }
      if (puVar2[3] == 0) {
        iVar7 = *(int *)(iVar4 + 8);
        iVar4 = 0;
      }
      else {
        iVar7 = *(int *)(puVar2[3] + 0x14);
        bt_status_handler(*(undefined4 *)(param_1 + 0x18));
        iVar4 = extraout_r1;
      }
      for (; iVar7 != iVar3 + 4; iVar7 = *(int *)(iVar7 + 4)) {
        iVar4 = *(int *)(iVar7 + -0xc);
        if (iVar4 == 0) {
          *(int *)(iVar7 + -0x10) = *(int *)(iVar7 + -0x10) + 1;
          puVar2[3] = (int *)(iVar7 + -0x10);
          *in_stack_00000008 = 0;
          cVar1 = *(char *)(puVar2 + 2);
          piStack_30 = *(int **)(iVar7 + 0x10);
          uStack_2c = *(uint *)(iVar7 + 0x14);
          piStack_28 = piStack_30;
          uStack_24 = uStack_2c;
          if (cVar1 != '\0') {
            if (in_stack_0000000c == 0) {
              piStack_28 = *(int **)(iVar7 + 0x18);
              uStack_24 = *(uint *)(iVar7 + 0x1c);
            }
            if (cVar1 != '\x01') {
              piVar5 = (int *)func_0x0c16f2aa(param_1,2,&piStack_30,cVar1,iVar6);
              return piVar5;
            }
          }
          if (uStack_24 < 0xfffffff5) {
            return piStack_28;
          }
          *piStack_28 = *piStack_28 + 1;
          return piStack_28;
        }
      }
      puVar2[3] = 0;
      func_0x0c14c0d0(param_1,iVar4,*puVar2,puVar2[1]);
      *puVar2 = 0;
      puVar2[1] = 3;
    }
    *in_stack_00000008 = 1;
  }
  return (int *)0x0;
}


