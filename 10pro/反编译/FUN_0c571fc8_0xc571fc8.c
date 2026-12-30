// FUN_0c571fc8 @ 0xc571fc8  (thumb)

int FUN_0c571fc8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  iVar1 = defineProperties();
  puStack_40 = &UNK_0c632775;
  uStack_3c = param_3;
  func_0x0c4c8980(auStack_38,0,0x20);
  uStack_30 = 0xffffff;
  puStack_2c = &UNK_0c631ee1;
  uStack_1c = 0xffff;
  uStack_1a = 0xff;
  uStack_28 = param_4;
  FUN_0c40a130(iVar1,1,0x2cbd93a4,param_5,0,&puStack_40,2);
  func_0x0c4c89c0(iVar1,0,0);
  func_0x0c4c7c60(iVar1,0,0);
  func_0x0c4c80a0(iVar1,0,0);
  func_0x0c4c93c0(iVar1,0,0);
  if (cRam2011d212 == '\0') {
    func_0x0c4c84c8(param_1,0xc);
    func_0x0c4c8628(iVar1,0x150,0x200007d1);
  }
  else {
    func_0x0c4c8628(iVar1,0x150,0x1e0);
  }
  func_0x0c4c91b0(*(undefined4 *)(iVar1 + 0x48),0x10);
  func_0x0c4c9188(*(undefined4 *)(iVar1 + 0x48),2,0);
  uVar2 = FUN_0c566f4c(*(undefined4 *)(iVar1 + 0x48),*(undefined4 *)(iVar1 + 0x48),2,0,0x14);
  func_0x0c4c8ef0(*(undefined4 *)(iVar1 + 0x4c),uVar2,0xe,0,4);
  func_0x0c4c8420(*(undefined4 *)(iVar1 + 0x54),0x130);
  uVar3 = *(undefined4 *)(iVar1 + 0x54);
  uVar2 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar3,uVar2,0);
  func_0x0c4c8090(*(undefined4 *)(iVar1 + 0x54));
  func_0x0c4c8ef0(*(undefined4 *)(iVar1 + 0x54),*(undefined4 *)(iVar1 + 0x4c),0xe,0,0xb);
  func_0x0c4c8628(*(undefined4 *)(iVar1 + 0x68),0x144,0x50);
  func_0x0c4c83f8(*(undefined4 *)(iVar1 + 0x68),0xff,0);
  uStack_44 = CONCAT13(uStack_44._3_1_,0x220000);
  uStack_44 = CONCAT22(uStack_44._2_2_,0x2222);
  func_0x0c4c8cb8(*(undefined4 *)(iVar1 + 0x68),uStack_44,0);
  func_0x0c4c8628(*(undefined4 *)(iVar1 + 0x6c),0x144,0x50);
  func_0x0c4c83f8(*(undefined4 *)(iVar1 + 0x6c),0xff,0);
  uStack_48 = CONCAT13(uStack_48._3_1_,0x220000);
  uStack_48 = CONCAT22(uStack_48._2_2_,0x2222);
  func_0x0c4c8cb8(*(undefined4 *)(iVar1 + 0x6c),uStack_48,0);
  func_0x0c4c8ef0(*(undefined4 *)(iVar1 + 0x68),*(undefined4 *)(iVar1 + 0x54),0xe,0,0x1c);
  if (cRam2011d212 != '\0') {
    func_0x0c4c9188(*(undefined4 *)(iVar1 + 0x68),5,0,0xffffffa8);
  }
  func_0x0c4c8ef0(*(undefined4 *)(iVar1 + 0x6c),*(undefined4 *)(iVar1 + 0x68),0xe,0,4);
  return iVar1;
}


