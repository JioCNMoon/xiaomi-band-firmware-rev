// FUN_0c33d914 @ 0xc33d914  (thumb)

undefined4 FUN_0c33d914(undefined4 param_1,int param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  undefined1 auStack_19 [5];
  
  FUN_0c130d20(0,0x2cc1ceec);
  if (param_2 == 0x1234) {
    auStack_19[0] = 1;
    FUN_0c33d3c8(param_1,0,1,auStack_19);
    uVar1 = FUN_0c33d3c8(param_1,0,1,auStack_19);
    FUN_0c135d0c(2000);
    FUN_0c130d20(0,0x2cb67848);
    *param_3 = auStack_19[0];
    FUN_0c130d20(0,0x2cb67854);
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}


