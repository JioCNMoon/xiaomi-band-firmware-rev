// LE_Long_Term_Key_Request @ 0xc384530  (FUN_0c3a2658)

void LE_Long_Term_Key_Request(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  
  func_0x0c38ee78(*(int *)(*param_1 + -0xc) + (int)param_1);
  *(char *)(param_1 + 7) = (char)*(undefined4 *)(param_2 + 8);
  *(undefined1 *)((int)param_1 + 0x1d) = *(undefined1 *)(param_2 + 0x27);
  *(char *)((int)param_1 + 0x1e) =
       (char)*(undefined4 *)(param_2 + 0x10) - (char)*(undefined4 *)(param_3 + 0x10);
  iVar3 = func_0x0c36741c((int)param_1 + *(int *)(*param_1 + -0xc) + 8,param_1 + 7,3);
  if (iVar3 != 3) {
    uVar8 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x658);
    puVar4 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb756c0,0x2cb71b50,uVar8,*puVar4);
    goto LAB_0c38460a;
  }
  bVar1 = *(byte *)(param_1 + 7);
  uVar6 = (uint)bVar1;
  uVar7 = (uint)*(byte *)(param_1 + 0xc);
  uVar5 = (uint)*(byte *)((int)param_1 + 0x31);
  if (uVar7 < uVar6) {
    *(byte *)(param_1 + 0xc) = bVar1;
    uVar7 = uVar6;
    if (uVar5 == 0) {
      *(byte *)((int)param_1 + 0x31) = bVar1;
    }
    else if (uVar6 < uVar5) {
LAB_0c38458e:
      *(byte *)((int)param_1 + 0x31) = bVar1;
    }
LAB_0c384592:
    uVar5 = param_1[2];
    iVar3 = param_1[4] + 1;
    if (iVar3 == 0) {
      iVar3 = 1;
    }
    param_1[2] = uVar6 + uVar5;
    param_1[3] = param_1[3] + (uint)CARRY4(uVar6,uVar5);
    param_1[4] = iVar3;
    uVar2 = func_0x0c67e7f8();
    *(undefined1 *)((int)param_1 + 0x2f) = uVar2;
  }
  else {
    if (uVar5 != 0) {
      if (uVar6 < uVar5) {
        if (uVar6 != 0) goto LAB_0c38458e;
        goto LAB_0c3845c6;
      }
      goto LAB_0c384592;
    }
    *(byte *)((int)param_1 + 0x31) = bVar1;
    if (uVar6 != 0) goto LAB_0c384592;
LAB_0c3845c6:
    uVar2 = *(undefined1 *)((int)param_1 + 0x2f);
  }
  func_0x0c130d20(6,0x2cb756e0,0x2cb71b50,uVar6,*(undefined1 *)((int)param_1 + 0x1d),
                  *(undefined1 *)((int)param_1 + 0x1e),uVar7,uVar2);
LAB_0c38460a:
  param_1[5] = param_1[5] + 1;
  return;
}


