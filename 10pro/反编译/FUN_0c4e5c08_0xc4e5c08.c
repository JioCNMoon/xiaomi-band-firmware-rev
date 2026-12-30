// FUN_0c4e5c08 @ 0xc4e5c08  (thumb)

void FUN_0c4e5c08(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 auStack_44 [44];
  
  uVar1 = FUN_0c4caffc(param_1,0);
  Dropdown();
  func_0x0c4c7b20(uVar1,0);
  func_0x0c4c93b0(uVar1,0,2);
  func_0x0c4c8ff0(uVar1,0x30,0);
  func_0x0c4c8628(uVar1,0x200007d1);
  func_0x0c4c9188(uVar1,1,0x10,0x1a6);
  iVar2 = FUN_0c3fb834();
  if (iVar2 != 0) {
    func_0x0c4c9160(uVar1,0);
    func_0x0c4c9188(uVar1,3,0xfffffff0,0x1a6);
  }
  func_0x0c4c8980(auStack_44,0,0x2c);
  uVar3 = FUN_0c4edc60(uVar1);
  uVar1 = FUN_0c4edc44(uVar1);
  FUN_0c130d20(6,0x2cbbb7e8,0x2cb7aa24,0x2cd2ad40,*(undefined2 *)(param_2 + 0x68),
               *(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x20),
               *(undefined1 *)(param_2 + 0x60));
  uVar5 = (uint)*(byte *)(param_2 + 0x60);
  if ((uVar5 != 0) && ((int)uVar5 < *(int *)(param_2 + 0x20))) {
    *(uint *)(param_2 + 0x1c) = uVar5;
  }
  CURLOPT_PROXY(*(undefined2 *)(param_2 + 0x68),*(undefined4 *)(param_2 + 0x1c),auStack_44);
  uVar4 = Keyboard(0x2010cde4);
  func_0x0c4c8e78(uVar1,uVar4,0);
  FUN_0c4edc7c(uVar1,auStack_44);
  CURLOPT_PROXY(*(undefined2 *)(param_2 + 0x68),*(undefined4 *)(param_2 + 0x20),auStack_44);
  uVar4 = Keyboard(0x2010cde4);
  func_0x0c4c8e78(uVar3,uVar4,0);
  FUN_0c4edc7c(uVar3,auStack_44);
  uVar3 = FUN_0c4edc90(uVar3);
  func_0x0c4c7fa0(uVar3,0x2cbbb818);
  func_0x0c4c9188(uVar3,7,2,5);
  uVar1 = FUN_0c4edc90(uVar1);
  func_0x0c4c7fa0(uVar1,0x2cbbb844);
  func_0x0c4c9188(uVar1,7,2,5);
  return;
}


