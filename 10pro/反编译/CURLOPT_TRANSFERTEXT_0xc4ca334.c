// CURLOPT_TRANSFERTEXT @ 0xc4ca334  (thumb)

void CURLOPT_TRANSFERTEXT(uint param_1)

{
  undefined1 uVar1;
  
  if (param_1 < 0x35) {
    uVar1 = *(undefined1 *)(param_1 + 0x2cd277c0);
  }
  else {
    uVar1 = 1;
  }
  CURLOPT_APPEND(uVar1);
  return;
}


