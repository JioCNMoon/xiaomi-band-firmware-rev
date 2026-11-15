/* process_fusion_ring_code @ 0xc417d80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void process_fusion_ring_code(undefined4 param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r5;
  
  func_0x0c130d74(param_1,_DAT_0c417dcc);
  pcVar2 = pcRam0c417db4;
  func_0x0c130d74(4,uRam0c417db8,uRam0c417da0,uRam0c417d9c);
  uVar4 = uRam0c417dc8;
  uVar3 = uRam0c417dc4;
  uVar1 = uRam0c417da0;
  if (unaff_r5 == 0) {
    if (*pcVar2 == '\0') {
      *puRam0c417dc0 = 2;
      func_0x0c130d74(4,uVar4,uVar1,uVar3);
      func_0x0c416c00();
      return;
    }
  }
  else {
    func_0x0c130d74(4,uRam0c417dbc,uRam0c417da0,uRam0c417d9c);
  }
  func_0x0c417840();
  return;
}

