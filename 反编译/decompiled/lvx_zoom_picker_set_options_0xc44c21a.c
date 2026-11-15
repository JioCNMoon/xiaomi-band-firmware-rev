/* lvx_zoom_picker_set_options @ 0xc44c21a */

void lvx_zoom_picker_set_options(void)

{
  int aiStack_20 [5];
  
  if (*piRam0c44c25c != 0) {
    func_0x0c4c9474(*piRam0c44c25c,0,0x11);
    func_0x0c142034(4,aiStack_20);
    func_0x0c9e43bc(0x23,aiStack_20[0] - *piRam0c44c260,*puRam0c44c264,puRam0c44c264[1],
                    aiStack_20[0] - *piRam0c44c260);
    return;
  }
  return;
}

