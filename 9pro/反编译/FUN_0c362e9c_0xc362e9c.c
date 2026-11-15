//  @ 0xc362e9c  (thumb)

int * FUN_0c362e9c(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined4 uStack_4c;
  undefined1 auStack_48 [4];
  char cStack_44;
  uint uStack_3c;
  int iStack_30;
  
  uVar5 = 0;
  func_0x0c4695f0(auStack_48,param_3);
  *param_1 = (int)(param_1 + 1);
  param_1[1] = 0;
  param_1[2] = 0;
  if ((cStack_44 == '\x06') && (uStack_3c != 0)) {
    do {
      puVar1 = (undefined4 *)**(undefined4 **)(param_2 + 0x10);
      puVar7 = *(undefined4 **)(param_2 + 0x10);
      while (puVar6 = puVar1, puVar7 != (undefined4 *)(param_2 + 0x10)) {
        uVar9 = *(undefined4 *)(iStack_30 + uVar5 * 4);
        iVar2 = func_0x0c434c78(uVar9,puVar7[3]);
        if (iVar2 == 0) {
          iVar2 = func_0x0c4916d8(0x20);
          iVar8 = iVar2 + 0x10;
          if (iVar8 != 0) {
            uVar3 = func_0x0c434888(uVar9);
            func_0x0c0781a8(iVar8,uVar9,uVar3);
            *(undefined4 **)(iVar2 + 0x1c) = puVar7;
          }
          uVar10 = func_0x0c3641a2(param_1,&uStack_4c,iVar8);
          piVar4 = (int *)uVar10;
          if (*piVar4 == 0) {
            func_0x0c1815ca(param_1,uStack_4c,piVar4,iVar2);
          }
          else {
            func_0x0c0761d8(iVar8,(int)((ulonglong)uVar10 >> 0x20),piVar4);
            func_0x0c4908d4(iVar2,0x20);
          }
          break;
        }
        puVar1 = (undefined4 *)*puVar6;
        puVar7 = puVar6;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uStack_3c);
  }
  func_0x0c36de14(auStack_48);
  return param_1;
}


