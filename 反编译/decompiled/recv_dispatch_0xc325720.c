/* recv_dispatch @ 0xc325720 */

bool recv_dispatch(void)

{
  char in_NG;
  char in_OV;
  
  if (in_NG != in_OV) {
    func_0x0c124610();
    func_0x0c130d74(3,uRam0c325770,uRam0c325760);
  }
  func_0x0c107160();
  return in_NG == in_OV;
}

