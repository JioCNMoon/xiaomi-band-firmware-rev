/* __get_child_nodes @ 0xc530714 */

void __get_child_nodes(undefined4 param_1,undefined4 param_2,short *param_3,int *param_4)

{
  if (((*param_3 == 0x4e) ||
      (((*param_4 == iRam0c530770 && (param_4[1] == iRam0c530770 + 0x9e6edf3)) &&
       (*psRam0c530774 == 0x4e)))) ||
     (((*param_4 == iRam0c530770 && (param_4[1] == iRam0c530798)) && (*psRam0c530774 == 0x4e)))) {
    func_0x0c9d5cf4();
    func_0x0c130d74(6,uRam0c530790,uRam0c53077c,uRam0c530778);
  }
  else if (((((*param_4 == iRam0c530770) && (param_4[1] == iRam0c53079c)) &&
            (*psRam0c530774 == 0x4e)) ||
           (((*param_4 == iRam0c530770 && (param_4[1] == iRam0c530770 + 0xde2f0ef)) &&
            (*psRam0c530774 == 0x4c)))) ||
          (((*param_4 == iRam0c530770 && (param_4[1] == iRam0c530770 + 0xde0f0ef)) &&
           (*psRam0c530774 == 0x4c)))) {
    func_0x0c9d5cf4();
    func_0x0c130d74(6,uRam0c530780,uRam0c53077c,uRam0c530778);
  }
  func_0x0c533714(1);
  func_0x0c52ef6c();
  func_0x0c9d98b4(0x20000);
  return;
}

