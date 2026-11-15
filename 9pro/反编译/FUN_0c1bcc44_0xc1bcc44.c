//  @ 0xc1bcc44  (thumb)

undefined4 FUN_0c1bcc44(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_0c1bcbf4();
    iVar4 = *(int *)(param_1 + 0x14);
    iVar1 = func_0x0c0836fc(*(undefined4 *)(param_1 + 0xa0),0x2c67ca32);
    if (iVar1 != 0) {
      if (*(char *)(iVar4 + 0xb5) == '\x02') {
        uVar5 = 0x2c67c199;
      }
      else if (*(char *)(iVar4 + 0xb5) == '\x01') {
        uVar5 = 0x2c67c194;
      }
      else {
        uVar5 = 0x2c67c18c;
      }
      func_0x0c08369c(iVar1,0x2c6ae25d,iVar4 + 0xa4);
      uVar8 = func_0x0c485fe4(*(undefined2 *)(iVar4 + 0xb6));
      func_0x0c08363c(iVar1,0x2c740fcb,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
      uVar8 = func_0x0c486028(*(undefined4 *)(iVar4 + 0xb8));
      func_0x0c08363c(iVar1,0x2c740ef8,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
      uVar8 = func_0x0c485fe4(*(undefined1 *)(iVar4 + 0xb4));
      func_0x0c08363c(iVar1,0x2c67ca3b,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
      func_0x0c08369c(iVar1,0x2c67ca3f,uVar5);
      iVar1 = func_0x0c0836fc(*(undefined4 *)(param_1 + 0xa0),0x2c67ca46);
      if (iVar1 != 0) {
        func_0x0c08369c(iVar1,0x2c67ca52,0x2c67ca4e);
        iVar1 = func_0x0c0836fc(*(undefined4 *)(param_1 + 0xa0),0x2c67ca5a);
        if (iVar1 != 0) {
          uStack_34 = 0;
          uStack_30 = 0;
          uStack_2c = 0;
          func_0x0c08369c(iVar1,0x2c67ca63,iVar4 + 0xbc);
          func_0x0c08369c(iVar1,0x2c67ca6d,iVar4 + 0xfc);
          func_0x0c068350(&uStack_34,0xb,0x2c69c717,*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x10)
                         );
          func_0x0c08369c(iVar1,0x2c67ca76,&uStack_34);
          if (param_2 == (undefined4 *)0x0) {
            uVar5 = func_0x0c06b470(0);
          }
          else {
            uVar5 = *param_2;
          }
          func_0x0c068350(&uStack_34,0xb,0x2c69c717,uVar5);
          func_0x0c08369c(iVar1,0x2c67ca80,&uStack_34);
          func_0x0c08369c(iVar1,0x2c740d52,
                          (*(byte *)(*(int *)(param_1 + 0x14) + 0x150) - 1) * 10 + 0x200a1b24);
          iVar1 = func_0x0c0836fc(*(undefined4 *)(param_1 + 0xa0),0x2c67ca89);
          if (iVar1 != 0) {
            iVar4 = *(int *)(param_1 + 0x14);
            piVar2 = *(int **)(iVar4 + 0x14);
            while (piVar2 != (int *)(iVar4 + 0x18)) {
              piVar6 = (int *)piVar2[6];
              uStack_34 = 0;
              uStack_30 = 0;
              func_0x0c068350(&uStack_34,7,0x2c67ca91,(char)piVar6[1]);
              uVar5 = (**(code **)(*piVar6 + 0x24))(piVar6);
              func_0x0c08369c(iVar1,uVar5,&uStack_34);
              piVar6 = (int *)piVar2[1];
              piVar3 = piVar2;
              if ((int *)piVar2[1] == (int *)0x0) {
                do {
                  piVar2 = (int *)piVar3[2];
                  bVar7 = piVar3 != (int *)*piVar2;
                  piVar3 = piVar2;
                } while (bVar7);
              }
              else {
                do {
                  piVar2 = piVar6;
                  piVar6 = (int *)*piVar2;
                } while ((int *)*piVar2 != (int *)0x0);
              }
            }
            func_0x0c06b6bc(*(undefined4 *)(param_1 + 8),0);
            uVar5 = func_0x0c088fcc(*(undefined4 *)(param_1 + 0xa0));
            func_0x0c06a0ec(*(undefined4 *)(param_1 + 8),0x2c706304,uVar5);
            func_0x0c08372c(uVar5);
            FUN_0c1b4a4c(param_1);
            func_0x0c0834a4(*(undefined4 *)(param_1 + 0xa0));
            *(undefined4 *)(param_1 + 0xa0) = 0;
            return 0;
          }
        }
      }
    }
  }
  return 0xffffffff;
}


