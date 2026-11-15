// l_message @ 0xc3b7b68  (thumb)

void l_message(void)

{
  int iVar1;
  
  iVar1 = btmsg_client_start();
  if (iVar1 < 1) {
    func_0x0c09996e(0x200c9ae8);
    bg_img_opa(0x10,0);
  }
  else {
    if (iVar1 < 0x5a) {
      iVar1 = 1;
    }
    else {
      iVar1 = 0x1e;
    }
    func_0x0c094de8(uRam200c9ab0);
    func_0x0c099a74(0x200c9ae8,&UNK_0c437bc5,iVar1 * 1000,0,0,0);
  }
  return;
}


