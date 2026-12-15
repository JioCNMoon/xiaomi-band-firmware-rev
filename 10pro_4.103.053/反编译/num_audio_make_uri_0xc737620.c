// num_audio_make_uri @ 0xc737620  (thumb)

void num_audio_make_uri(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0xb8) = *param_2;
  uVar2 = param_2[1];
  *(undefined4 *)(param_1 + 0xbc) = uVar2;
  *(undefined1 *)(param_1 + 0x6d4) = 0;
  func_0x0c597080(param_1 + 0x6d8,param_1 + 0xd0,0,uVar2,param_4);
  func_0x0c597080(param_1 + 0x1bfc,param_1 + 0x6f8);
  iVar1 = *(int *)(param_1 + 200);
  if ((iVar1 != 0) && (iVar1 = *(int *)(param_1 + 0xcc), iVar1 != 0)) {
    iVar1 = 1;
  }
  func_0x0c596b90(param_1 + 0x1c1c,iVar1);
  iVar1 = FUN_0c8f3078();
  if (iVar1 == 0) {
    uVar2 = FUN_0c8f3240();
  }
  else {
    uVar2 = 1;
  }
  func_0x0c596b90(param_1 + 0x1c3c,uVar2);
  uVar2 = FUN_0c906c90();
  func_0x0c596b90(param_1 + 0x1c5c,uVar2);
  uVar2 = FUN_0c54c948(0x2cc5340c,0);
  func_0x0c596b90(param_1 + 0x1c7c,uVar2);
  uVar2 = FUN_0c54c948(0x2cc53430,0);
  func_0x0c596b90(param_1 + 0x1c9c,uVar2);
  uVar2 = FUN_0c54c948(0x2cc851b8,0);
  func_0x0c596b90(param_1 + 0x1cbc,uVar2);
  uVar2 = FUN_0c54c948(0x2cc851a0,0);
  func_0x0c596b90(param_1 + 0x1cdc,uVar2);
  FUN_0c906cb8(0x2cc534a0,param_1 + 0x1d5c);
  func_0x0c597080(param_1 + 0x1cfc,param_1 + 0x1d5c);
  FUN_0c906cb8(0x2cc534d4,param_1 + 0x1e5b);
  func_0x0c597080(param_1 + 0x1d1c,param_1 + 0x1e5b);
  FUN_0c906cb8(0x2cc851ec,param_1 + 0x1f5a);
  func_0x0c597080(param_1 + 0x1d3c,param_1 + 0x1f5a);
  *(undefined **)(param_1 + 0xc) = &UNK_0c7378b9;
  *(undefined4 *)(param_1 + 0x10) = 0xc737175;
  *(undefined4 *)(param_1 + 0x14) = 0xc737161;
  *(undefined4 *)(param_1 + 0x18) = 0xc73714d;
  *(undefined4 *)(param_1 + 0x24) = 0xc737111;
  *(undefined4 *)(param_1 + 0x28) = 0xc7370fd;
  *(undefined4 *)(param_1 + 0x2c) = 0xc7370e9;
  *(undefined4 *)(param_1 + 0x40) = 0xc737591;
  *(undefined4 *)(param_1 + 0x44) = 0xc7370d5;
  *(undefined4 *)(param_1 + 0x1c) = 0xc737139;
  *(undefined4 *)(param_1 + 0x30) = 0xc7370ad;
  *(undefined4 *)(param_1 + 0x34) = 0xc737099;
  *(undefined4 *)(param_1 + 0x48) = 0xc737189;
  *(undefined4 *)(param_1 + 0x4c) = 0xc7370c1;
  *(undefined4 *)(param_1 + 0x38) = 0xc73704d;
  *(undefined4 *)(param_1 + 0x3c) = 0xc7375c5;
  *(undefined4 *)(param_1 + 0x50) = 0xc73703d;
  *(undefined4 *)(param_1 + 0x54) = 0xc736f51;
  *(undefined4 *)(param_1 + 0x58) = 0xc736f3d;
  *(undefined4 *)(param_1 + 0x5c) = 0xc736f29;
  *(undefined4 *)(param_1 + 0x60) = 0xc736f15;
  *(undefined4 *)(param_1 + 100) = 0xc737029;
  *(undefined4 *)(param_1 + 0x68) = 0xc737015;
  *(undefined4 *)(param_1 + 0x6c) = 0xc737001;
  *(undefined4 *)(param_1 + 0x70) = 0xc736efd;
  *(undefined4 *)(param_1 + 0x74) = 0xc736ff1;
  *(undefined4 *)(param_1 + 0x78) = 0xc736fe1;
  *(undefined4 *)(param_1 + 0x7c) = 0xc736fd1;
  *(undefined4 *)(param_1 + 0x80) = 0xc736fc1;
  *(undefined4 *)(param_1 + 0x84) = 0xc736f85;
  *(undefined4 *)(param_1 + 0x20) = 0xc737125;
  *(undefined4 *)(param_1 + 0x88) = 0xc736c51;
  *(undefined4 *)(param_1 + 0x8c) = 0xc736f75;
  *(undefined4 *)(param_1 + 0x90) = 0xc736f65;
  *(undefined4 *)(param_1 + 0x94) = 0xc736ea1;
  *(undefined4 *)(param_1 + 0x98) = 0xc736e89;
  *(undefined4 *)(param_1 + 0x9c) = 0xc7375a1;
  *(undefined4 *)(param_1 + 0xa0) = 0xc736eb9;
  *(undefined4 *)(param_1 + 0xa4) = 0xc736e5d;
  *(undefined4 *)(param_1 + 0xa8) = 0xc736d61;
  *(undefined4 *)(param_1 + 0xac) = 0xc736c39;
  *(undefined4 *)(param_1 + 0xb0) = 0xc736d2d;
  *(undefined4 *)(param_1 + 0xb4) = 0xc736c21;
  return;
}


