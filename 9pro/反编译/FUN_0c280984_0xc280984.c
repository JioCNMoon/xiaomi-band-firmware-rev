//  @ 0xc280984  (thumb)

void FUN_0c280984(undefined4 param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uStack_44;
  undefined1 auStack_40 [28];
  undefined1 *puStack_24;
  
  uVar4 = *(uint *)(param_2 + 0x28);
  if (uVar4 == 0) {
    uVar4 = *(uint *)(param_2 + 0x14);
  }
  func_0x0c4349c0(auStack_40,0,0x20);
  uVar1 = (uint)*(ushort *)(param_2 + 0x68);
  if (uVar1 == 7) {
    if ((*(int *)(param_2 + 0x20) == 0) && (*(char *)(param_2 + 0x24) != '\0')) {
      func_0x0c068350(auStack_40,0x14,0x2c64bb12,0x2c65575d);
      goto LAB_0c2809d4;
    }
LAB_0c280aa0:
    uVar2 = *(undefined4 *)(param_2 + 0x20);
  }
  else {
    if ((6 < (uVar1 - 0x82 & 0xffff)) || (-1 < (int)((0x49U >> (uVar1 - 0x82 & 0xff)) << 0x1f)))
    goto LAB_0c280aa0;
    uVar2 = *(undefined4 *)(param_2 + 0x18);
  }
  func_0x0c258844(uVar1,uVar2,auStack_40);
LAB_0c2809d4:
  uVar2 = func_0x0c1f0224(param_1);
  func_0x0c1f0240(uVar2,4);
  uVar3 = func_0x0c2f3b20(0x200ba28c);
  func_0x0c1f1e9c(uVar2,uVar3,uVar4 | 0xff000000,0x2c64bb12,param_3);
  uVar4 = *(ushort *)(param_2 + 0x68) - 0x82;
  if (((uVar4 & 0xffff) < 7) && (-1 < (-0x4a >> (uVar4 & 0xff)) << 0x1f)) {
    uStack_44 = func_0x0c2f3b20(0x200ba28c);
    uVar3 = func_0x0c1c13ec();
  }
  else {
    uStack_44 = func_0x0c2f3b20(0x200ba28c);
    uVar3 = func_0x0c1c13ec();
    puStack_24 = auStack_40;
  }
  func_0x0c1f1e9c(uVar2,uStack_44,uVar3,0x2c64bb12,puStack_24);
  uVar3 = func_0x0c1f0218(uVar2,1);
  func_0x0c1c30aa(uVar3,0);
  func_0x0c1b913a(uVar2,0x128);
  func_0x0c1bafe2(uVar2,2,0,0x1a6);
  uVar2 = *(undefined4 *)(param_2 + 0x20);
  func_0x0c486028(uVar2);
  func_0x0c06b0e8(6,0x2c6bf48c,0x2c6bf31a,0x2c6bffa1,param_3,auStack_40,uVar2);
  return;
}


