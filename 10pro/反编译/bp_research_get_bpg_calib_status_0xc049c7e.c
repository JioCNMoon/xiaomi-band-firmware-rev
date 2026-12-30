// bp_research_get_bpg_calib_status @ 0xc049c7e  (thumb)

undefined4 bp_research_get_bpg_calib_status(void)

{
  code *pcVar1;
  int iVar2;
  code *in_r3;
  code *pcVar3;
  undefined4 uVar4;
  
  uVar4 = 1;
  pcVar3 = in_r3;
  pcVar1 = pcRam200f8e38;
  while ((pcRam200f8e38 = pcVar1, pcVar3 == (code *)0x0 && (pcRam200f8e38 != (code *)0x0))) {
    iVar2 = (*pcRam200f8e38)();
    pcVar3 = (code *)0x1;
    pcVar1 = in_r3;
    if (iVar2 == 0) {
      uVar4 = 0;
      pcVar1 = pcRam200f8e38;
    }
  }
  return uVar4;
}


