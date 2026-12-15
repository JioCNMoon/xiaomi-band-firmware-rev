// FUN_0caea3f0 @ 0xcaea3f0  (thumb)

undefined4 FUN_0caea3f0(undefined1 *param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = param_3;
  uStack_14 = param_4;
  if (param_1 == (undefined1 *)0x0) {
    uVar3 = 0x120;
  }
  else {
    if (param_3 != (undefined4 *)0x0) {
      uVar2 = 0x68;
      *param_3 = 0x668;
      puRam2013f26c = param_1;
      FUN_0c561498(param_1,0,0x668,param_4,param_1,param_2);
      puVar1 = puRam2013f26c;
      if (9 < param_2 - 1U) {
        uVar2 = 1;
        puRam2013f26c[0x2b] = 1;
      }
      if (param_2 - 1U < 10) {
        puVar1[0x2b] = (char)param_2;
        puVar1[0x2d] = (char)param_2;
      }
      else {
        puVar1[0x2d] = uVar2;
      }
      *param_3 = 0x668;
      puVar1 = puRam2013f26c;
      *puRam2013f26c = 0;
      *(undefined2 *)(puVar1 + 0x6c) = 0;
      puVar1[0x6e] = 0;
      *(undefined2 *)(puVar1 + 0xae) = 0;
      puVar1[0xb0] = 0;
      puVar1[0xa8] = 0;
      *(undefined4 *)(puVar1 + 0x58) = 0xbf800000;
      fVar5 = ((float)(byte)puVar1[0x2b] - 1.0) * 1.22 + 36.5 + 0.3;
      fVar5 = fVar5 + fVar5;
      if (puVar1[0x2b] == 1) {
        fVar4 = 400.0;
      }
      else {
        fVar4 = fVar5 * 3.1415925 + 168.78;
      }
      puVar1[0x8c] = 1;
      *(undefined4 *)(puVar1 + 0xd8) = 0;
      *(undefined4 *)(puVar1 + 0xdc) = 0xc0590000;
      *(undefined4 *)(puVar1 + 0xe0) = 0;
      *(undefined4 *)(puVar1 + 0xe4) = 0xc0590000;
      *(float *)(puVar1 + 0x20) = fVar5;
      *(float *)(puVar1 + 0x24) = fVar4;
      *(undefined4 *)(puVar1 + 0x614) = 0x47c35000;
      uRam2013f270 = 0;
      uRam2013f274 = 0;
      uRam2013f278 = 0;
      FUN_0ca46c20(0x2ce5c390,0x2ce1a46a,(int)&uStack_18 + 2,&uStack_14,(int)&uStack_14 + 2);
      sRam2013f27c = (short)uStack_14 * 10 + uStack_18._2_2_ * 100 + uStack_14._2_2_;
      FUN_0c561638(2,0x2ce1a379,0x2ce1a477,0x2ce5c390,param_2);
      return 0;
    }
    uVar3 = 0x121;
  }
  FUN_0caed17c(2,0xffffffff,uVar3);
  return 0xffffffff;
}


