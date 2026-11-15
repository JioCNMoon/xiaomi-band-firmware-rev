/* ak @ 0xc02829e */

void ak(void)

{
  int iVar1;
  undefined4 unaff_r8;
  undefined4 in_lr;
  undefined4 in_cr14;
  undefined4 in_cr15;
  
  coprocessor_loadlong(7,in_cr15,in_lr);
  coprocessor_loadlong(7,in_cr14,unaff_r8);
  func_0x0c02376e();
  func_0x0c029230(0x51);
  iVar1 = 10;
  func_0x0c02376e();
  do {
    func_0x0c029230(0x10);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  func_0x0c027c54();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

