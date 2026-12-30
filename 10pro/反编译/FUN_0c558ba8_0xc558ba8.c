// FUN_0c558ba8 @ 0xc558ba8  (thumb)

void FUN_0c558ba8(void)

{
  int in_r3;
  int *unaff_r4;
  
  if (*(int *)(in_r3 + 0x4c) != 0) {
    func_0x0c4c8de8();
    in_r3 = *unaff_r4;
    *(undefined4 *)(in_r3 + 0x4c) = 0;
  }
  uRam2011cc16 = 0;
  if (*(int *)(in_r3 + 0x50) != 0) {
    func_0x0c4c8c08();
    *(undefined4 *)(*unaff_r4 + 0x50) = 0;
  }
  uRam2011cc14 = 0;
  uRam200da600 = 0xffffffff;
  return;
}


