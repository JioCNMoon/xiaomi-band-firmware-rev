//  @ 0xc1b39d4  (thumb)

int FUN_0c1b39d4(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  
  if (param_1[5] != 0) {
    func_0x0c06b0e8(3,0x2c67b364);
    iVar1 = (**(code **)(*param_1 + 0x18))(param_1);
    if (iVar1 != 0) {
      iVar7 = param_1[5];
      uVar2 = (**(code **)(*param_1 + 0x18))(param_1);
      iVar1 = param_1[1];
      uVar3 = (**(code **)(*param_1 + 0x40))(param_1);
      uVar4 = (**(code **)(*param_1 + 0x14))(param_1);
      func_0x0c18795c(iVar7,uVar2,iVar1,uVar3,uVar4);
    }
    if (*(char *)(param_1[5] + 0x150) == '\x02') {
      iVar1 = (**(code **)(*param_1 + 0x4c))(param_1);
      return iVar1 + -1;
    }
    if (*(char *)(param_1[5] + 0x150) == '\x03') {
      iVar1 = func_0x0c17fd9c(300);
      param_1[0x26] = iVar1;
      return 0;
    }
    iVar1 = (**(code **)(*param_1 + 0x44))(param_1);
    if (iVar1 == 0) {
      iVar1 = param_1[5];
      if (*(byte *)(iVar1 + 0xb5) < 3) {
        uVar2 = *(undefined4 *)((uint)*(byte *)(iVar1 + 0xb5) * 4 + 0x2c67c1f0);
      }
      else {
        uVar2 = 0x2c7a3c85;
      }
      iVar7 = param_1[0x27];
      uVar3 = func_0x0c181344();
      iVar5 = func_0x0c18135c(uVar3,6);
      iVar6 = param_1[1];
      iVar8 = param_1[2];
      if (iVar5 == 0) {
        iVar5 = 0x3c;
      }
      uVar9 = func_0x0c486028(*(undefined4 *)(iVar1 + 0xb8));
      if ((char)iVar7 == 'o') {
        func_0x0c06a0ec(iVar8,0x2c67b37f,iVar6,uVar2,*(undefined1 *)(iVar1 + 0xb4),
                        *(undefined2 *)(iVar1 + 0xb6),uVar9,iVar1 + 0xbc,iVar1 + 0xfc,iVar5);
      }
      else {
        func_0x0c06a0ec(iVar8,0x2c67b3da,iVar6,uVar2,*(undefined1 *)(iVar1 + 0xb4),
                        *(undefined2 *)(iVar1 + 0xb6),uVar9,iVar1 + 0xbc,iVar1 + 0xfc);
      }
      iVar1 = param_1[2];
      uVar2 = (**(code **)(*param_1 + 0x50))(param_1);
      func_0x0c06a0ec(iVar1,0x2c64bb12,uVar2);
      return 0;
    }
  }
  return -1;
}


