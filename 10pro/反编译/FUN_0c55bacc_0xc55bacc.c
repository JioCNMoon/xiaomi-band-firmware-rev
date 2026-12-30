// FUN_0c55bacc @ 0xc55bacc  (thumb)

void FUN_0c55bacc(void)

{
  undefined4 *puVar1;
  
  FUN_0c130d20(6,0x2cb95bdc,0x2cbd4ddc,0x2cd36cb4);
  if (puRam2011cc7c != (undefined4 *)0x0) {
    if (iRam2011cc78 != 0) {
      FUN_0c9aea98();
      FUN_0c9ae908(iRam2011cc78);
      iRam2011cc78 = 0;
    }
    SeApi_Set_DefaulCard_lower_layer(0x2cbd6310);
    if (iRam2011cc80 != 0) {
      FUN_0c98151c();
      iRam2011cc80 = 0;
    }
    func_0x0c4c8de8(*puRam2011cc7c);
    puVar1 = puRam2011cc7c + 1;
    *puRam2011cc7c = 0;
    func_0x0c4c8de8(*puVar1);
    puVar1 = puRam2011cc7c + 2;
    puRam2011cc7c[1] = 0;
    func_0x0c4c8de8(*puVar1);
    puVar1 = puRam2011cc7c + 4;
    puRam2011cc7c[2] = 0;
    func_0x0c4c8de8(*puVar1);
    puRam2011cc7c[4] = 0;
    func_0x0c4c7aa8();
    puRam2011cc7c = (undefined4 *)0x0;
  }
  return;
}


