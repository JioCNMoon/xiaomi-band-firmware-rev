// CURLOPT_NOPROGRESS @ 0xc4c6ca0  (thumb)

undefined4 CURLOPT_NOPROGRESS(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iStack_c;
  
  iStack_c = param_4;
  xcE(param_1,0x2cbbd668,&iStack_c);
  if (-1 < iStack_c) {
    uRam201142fc = iStack_c != 0;
    return 1;
  }
  return 0;
}


