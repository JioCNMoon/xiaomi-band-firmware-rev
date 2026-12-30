// FUN_0c75780c @ 0xc75780c  (thumb)

undefined4 FUN_0c75780c(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  short sStack_26;
  short sStack_24;
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined4 uStack_1e;
  
  if ((uRam2013c2a8 & 0x300) != 0x300) {
    return 0x101;
  }
  uStack_20 = *(undefined2 *)(param_1 + 1);
  sStack_24 = (short)*param_1;
  uStack_22 = (undefined2)((uint)*param_1 >> 0x10);
  uStack_1e = CONCAT22(uStack_1e._2_2_,0x200);
  sStack_26 = 0;
  FUN_0c751694(&sStack_24,2,&sStack_26);
  sStack_24 = sStack_26;
  if (sStack_26 != -1) {
    if (param_2 == 0) {
      FUN_0c750f6c(0,0x899c4804,&sStack_24,2,0);
    }
    else {
      uStack_1e = param_3[1];
      uStack_22 = (undefined2)*param_3;
      uStack_20 = (undefined2)((uint)*param_3 >> 0x10);
      FUN_0c750f6c(0,0x89a00803,&sStack_24,10,0);
    }
    return 0;
  }
  return 0x100;
}


