// FUN_0c563e78 @ 0xc563e78  (thumb)

void FUN_0c563e78(void)

{
  char acStack_28 [8];
  char acStack_20 [12];
  
  readjust_scroll(acStack_28,0xf);
  readjust_scroll(acStack_20,1);
  cRam200da90d = acStack_28[0];
  cRam200da90c = acStack_20[0];
  FUN_0c130d20(6,0x2cbd865c,0x2cbd844c,0x2cd37354,acStack_28[0],acStack_20[0]);
  if (cRam200da90d == '\x02') {
    if (cRam200da90c == '\x02') {
      func_0x0c4c91b0(uRam2011cea8,1);
      func_0x0c4c8960(uRam2011ce98,1);
      func_0x0c4c8960(uRam2011ceac,1);
      func_0x0c4c8960(uRam2011cea0,1);
      func_0x0c4c8960(uRam2011ce9c,1);
      func_0x0c4c8960(uRam2011ce94,1);
      return;
    }
  }
  else if (cRam200da90d == '\x01') {
    func_0x0c4c8960(uRam2011cea8,1);
    func_0x0c4c8960(uRam2011cea0,1);
    func_0x0c4c8960(uRam2011ce9c,1);
    func_0x0c4c91b0(uRam2011ceac,1);
    func_0x0c4c8960(uRam2011ce98,1);
    func_0x0c4c8960(uRam2011ce94,1);
    return;
  }
  if (cRam200da90c != '\x01') {
    return;
  }
  func_0x0c4c8960(uRam2011cea8,1);
  func_0x0c4c8960(uRam2011ce98,1);
  func_0x0c4c8960(uRam2011ceac,1);
  func_0x0c4c8960(uRam2011cea0,1);
  func_0x0c4c8960(uRam2011ce9c,1);
  func_0x0c4c91b0(uRam2011ce94,1);
  return;
}


