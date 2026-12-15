// FUN_0c760c9c @ 0xc760c9c  (thumb)

void FUN_0c760c9c(int param_1,int param_2)

{
  if ((((param_1 != param_2) && (param_2 == 2)) && (iRam2010df10 != 0)) &&
     (pcRam2010df0c != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c760cca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam2010df0c)(4,0);
    return;
  }
  return;
}


