// generate_face_artifacts_2 @ 0xc5c4e9c  (thumb)

undefined4 * generate_face_artifacts_2(undefined4 *param_1)

{
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  
  uStack_24 = 0xc5c3dfd;
  uStack_1c = 0;
  param_1[0x17] = param_1[0x17] & 0xfffffffe;
  *param_1 = 0x2cdbeef4;
  puStack_20 = param_1;
  FUN_0c560f8c(param_1 + 1,0x2cdbc23c,&uStack_24,0,0);
  deepcopy_literal_2(param_1);
  FUN_0ca4ef40(6,0,0x2cc3a630,0x2cc3a494);
  func_0x0c596e18(param_1 + 8,0,0x28);
  FUN_0c5a2048();
  FUN_0c9c1eac(param_1,0x68);
  return param_1;
}


