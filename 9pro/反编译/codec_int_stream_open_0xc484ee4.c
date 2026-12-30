// codec_int_stream_open @ 0xc484ee4  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint codec_int_stream_open(int *param_1,int param_2,byte *param_3)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int aiStack_30 [4];
  
  if (param_2 - 2U < 0xf) {
    uVar2 = (uint)*param_3;
    aiStack_30[1] = 1;
    aiStack_30[2] = 0;
    aiStack_30[3] = 0;
    if (uVar2 != 0) {
      if (uVar2 == 0x2d) {
        param_3 = param_3 + 1;
        iVar5 = -1;
      }
      else {
        iVar5 = 1;
      }
      uVar1 = func_0x0c434888(param_3);
      if (param_2 == 0x10) {
        if (0x3fffffff < uVar1) goto LAB_0c484ef8;
        uVar2 = FUN_0c48468a(param_1,(uint)((uVar1 << 2 & 0x1c) != 0) + ((uVar1 << 2) >> 5));
        if ((uVar2 == 0) && (uVar2 = FUN_0c4847dc(param_1,0), uVar2 == 0)) {
          param_3 = param_3 + uVar1;
          for (uVar4 = 0; uVar4 != uVar1; uVar4 = uVar4 + 1) {
            param_3 = param_3 + -1;
            uVar2 = FUN_0c4845c0(aiStack_30,0x10,*param_3);
            if (uVar2 != 0) goto LAB_0c484ff8;
            *(uint *)(param_1[2] + (uVar4 >> 3) * 4) =
                 *(uint *)(param_1[2] + (uVar4 >> 3) * 4) | aiStack_30[0] << ((uVar4 & 7) << 2);
          }
LAB_0c484f6e:
          if ((iVar5 == -1) && (iVar5 = codec_int_stream_start(param_1), iVar5 != 0)) {
            *param_1 = -1;
          }
          uVar2 = 0;
        }
      }
      else {
        uVar2 = FUN_0c4847dc(param_1,0);
        if (uVar2 == 0) {
          pbVar3 = param_3;
          do {
            if (param_3 + uVar1 == pbVar3) goto LAB_0c484f6e;
            uVar2 = FUN_0c4845c0(aiStack_30,param_2,*pbVar3);
          } while (((uVar2 == 0) &&
                   (uVar2 = FUN_0c484e70(aiStack_30 + 1,param_1,param_2), uVar2 == 0)) &&
                  (uVar2 = FUN_0c484d0e(param_1,aiStack_30 + 1,aiStack_30[0]), pbVar3 = pbVar3 + 1,
                  uVar2 == 0));
        }
      }
LAB_0c484ff8:
      param_1 = aiStack_30 + 1;
    }
    FUN_0c484664(param_1);
  }
  else {
LAB_0c484ef8:
    uVar2 = 0xfffffffc;
  }
  return uVar2;
}


