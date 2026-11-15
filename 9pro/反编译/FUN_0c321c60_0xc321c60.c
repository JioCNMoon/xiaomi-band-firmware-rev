//  @ 0xc321c60  (thumb)

void FUN_0c321c60(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  
  puVar4 = puRam200d52f8;
  while (puVar2 = puVar4, puVar2 != (uint *)0x0) {
    puVar4 = (uint *)puVar2[-1];
    if ((*puVar2 < 2) && ((int *)puVar2[3] == param_1)) {
      func_0x0c30ea04(0x200d52f8,puVar2);
      puVar3 = (undefined4 *)puVar2[2];
      if (puVar3 != (undefined4 *)0x0) {
        func_0x0c070790(*puVar3);
        *puVar3 = 0;
        *(undefined2 *)(puVar3 + 1) = 0;
        if (*puVar2 == 0) {
          uVar1 = 0xf1;
        }
        else {
          uVar1 = 0xf2;
        }
        func_0x0c32a64c(puVar3,uVar1,10);
      }
      func_0x0c070790(puVar2 + -1);
    }
  }
  if ((*param_1 != 0) && (pcRam200d524c != (code *)0x0)) {
    (*pcRam200d524c)(0,*param_1,(short)param_1[3],pcRam200d524c,param_4);
  }
  if ((char)param_1[4] != '\0') {
    func_0x0c32a68c(&UNK_0c3a5fdd);
    func_0x0c31a5d8(*(byte *)(param_1 + 4) + 0x400000);
  }
  func_0x0c070790(param_1[1]);
  func_0x0c070790(param_1[2]);
  func_0x0c070790(param_1 + -1);
  return;
}


