// FUN_0c756220 @ 0xc756220  (thumb)

undefined4 FUN_0c756220(undefined1 *param_1)

{
  undefined2 uStack_12;
  
  FUN_0c72a0f0(0x2cc81968,param_1[5],param_1[4],param_1[3],param_1[2],param_1[1],*param_1,param_1[6]
              );
  FUN_0c72a0f0(0x2cc819ac,param_1[8],param_1[9],param_1[10],param_1[0xb],param_1[0xc],param_1[0xd]);
  if (iRam2013c1ac != 0) {
    FUN_0c756094(param_1,4,param_1 + 8);
    return 0;
  }
  uStack_12 = 0;
  FUN_0c751694(param_1,1,&uStack_12);
  EndDirection(uStack_12);
  return 0;
}


