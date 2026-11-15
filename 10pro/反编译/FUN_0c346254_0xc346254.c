// FUN_0c346254 @ 0xc346254  (FUN_0c3a2658)

undefined4 FUN_0c346254(int *param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  byte bVar2;
  byte abStack_19 [5];
  
  func_0x0c130d20(6,0x2cb6c6e0);
  if (*param_1 == 2) {
    if (*(byte *)(param_1 + 9) != param_3) {
      func_0x0c130d20(0,0x2cb6c708,param_3);
      if (param_3 == 0) {
        func_0x0c14a5d4(0,param_1 + 0xc);
        abStack_19[0] = (byte)param_3;
        func_0x0c345f0c(param_1,10,abStack_19,1);
        bVar2 = abStack_19[0] & 0xfc;
      }
      else {
        func_0x0c14a59c(0,param_1 + 0xc,&UNK_0c4066a1,param_1,(uint)param_1[10] / 100,0);
        *(undefined1 *)(param_1 + 0x16) = 0;
        abStack_19[0] = 0;
        func_0x0c345f0c(param_1,10,abStack_19,1);
        bVar2 = abStack_19[0] & 0xfc | 1;
      }
      func_0x0c130d20(6,0x2cb6c728,abStack_19[0],bVar2,param_3 != 0);
      func_0x0c34611c(param_1,10,bVar2);
      *(byte *)(param_1 + 9) = (byte)param_3;
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}


